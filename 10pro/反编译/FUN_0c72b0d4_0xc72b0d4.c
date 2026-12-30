// FUN_0c72b0d4 @ 0xc72b0d4  (thumb)

void FUN_0c72b0d4(undefined1 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int *unaff_r4;
  int *piVar3;
  int *unaff_r6;
  uint unaff_r8;
  int iVar4;
  char in_ZR;
  
  do {
    *(char *)(unaff_r4 + 1) = (char)param_4;
    *(undefined1 *)((int)unaff_r4 + 6) = param_1;
    if ((in_ZR != '\0') && (iVar4 = *unaff_r4, iVar4 != 0)) {
      status_init(unaff_r4);
      *unaff_r6 = iVar4;
    }
    iVar4 = FUN_0c72aee8();
    while (iVar4 != 0) {
      if (*(int *)(iVar4 + 0xc) != 0) {
        FUN_0c72a0f0();
        (**(code **)(iVar4 + 0xc))(0,0xcc,*(undefined4 *)(iVar4 + 4));
      }
      status_init(iVar4 + -4);
      iVar4 = FUN_0c72aee8();
    }
    unaff_r4 = (int *)*unaff_r6;
    uVar1 = (uint)*(byte *)((int)unaff_r4 + 5);
    uVar2 = (uint)*(byte *)(unaff_r4 + 1);
    if (uVar1 == uVar2) {
      if (*(char *)((int)unaff_r4 + 6) == '\0') {
        do {
          piVar3 = (int *)*unaff_r4;
          status_init(unaff_r4);
          unaff_r4 = piVar3;
        } while (piVar3 != (int *)0x0);
        *unaff_r6 = 0;
        return;
      }
      iVar4 = unaff_r4[uVar1 * 5 + 5];
      uVar2 = uVar1;
    }
    else {
      iVar4 = unaff_r4[uVar2 * 5 + 5];
    }
    if (iVar4 != 0) {
      FUN_0c72a0f0();
      (*(code *)unaff_r4[uVar2 * 5 + 5])(0,0xcc,unaff_r4[uVar2 * 5 + 3]);
      unaff_r4 = (int *)*unaff_r6;
      uVar2 = (uint)*(byte *)(unaff_r4 + 1);
      uVar1 = (uint)*(byte *)((int)unaff_r4 + 5);
    }
    param_1 = 0;
    param_4 = uVar2 + 1 + (uint)((ulonglong)unaff_r8 * (ulonglong)(uVar2 + 1) >> 0x24) * -0x14 &
              0xff;
    in_ZR = param_4 == uVar1;
  } while( true );
}


