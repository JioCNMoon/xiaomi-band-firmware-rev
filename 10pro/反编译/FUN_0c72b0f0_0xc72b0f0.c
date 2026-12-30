// FUN_0c72b0f0 @ 0xc72b0f0  (thumb)

void FUN_0c72b0f0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r6;
  uint unaff_r8;
  int iVar3;
  
code_r0x0c72b0f0:
  if (*(char *)((int)unaff_r4 + 6) == '\0') {
    do {
      piVar2 = (int *)*unaff_r4;
      status_init(unaff_r4);
      unaff_r4 = piVar2;
    } while (piVar2 != (int *)0x0);
    *unaff_r6 = 0;
    return;
  }
  uVar1 = param_2;
  if (unaff_r4[param_2 * 5 + 5] == 0) goto LAB_0c72b0be;
  piVar2 = unaff_r4 + param_2 * 5;
  do {
    FUN_0c72a0f0();
    (*(code *)piVar2[5])(0,0xcc,piVar2[3]);
    unaff_r4 = (int *)*unaff_r6;
    uVar1 = (uint)*(byte *)(unaff_r4 + 1);
    param_2 = (uint)*(byte *)((int)unaff_r4 + 5);
LAB_0c72b0be:
    do {
      uVar1 = uVar1 + 1 + (uint)((ulonglong)unaff_r8 * (ulonglong)(uVar1 + 1) >> 0x24) * -0x14;
      *(char *)(unaff_r4 + 1) = (char)uVar1;
      *(undefined1 *)((int)unaff_r4 + 6) = 0;
      if (((uVar1 & 0xff) == param_2) && (iVar3 = *unaff_r4, iVar3 != 0)) {
        status_init(unaff_r4);
        *unaff_r6 = iVar3;
      }
      iVar3 = FUN_0c72aee8();
      while (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) != 0) {
          FUN_0c72a0f0();
          (**(code **)(iVar3 + 0xc))(0,0xcc,*(undefined4 *)(iVar3 + 4));
        }
        status_init(iVar3 + -4);
        iVar3 = FUN_0c72aee8();
      }
      unaff_r4 = (int *)*unaff_r6;
      param_2 = (uint)*(byte *)((int)unaff_r4 + 5);
      uVar1 = (uint)*(byte *)(unaff_r4 + 1);
      if (param_2 == uVar1) goto code_r0x0c72b0f0;
    } while (unaff_r4[uVar1 * 5 + 5] == 0);
    piVar2 = unaff_r4 + uVar1 * 5;
  } while( true );
}


