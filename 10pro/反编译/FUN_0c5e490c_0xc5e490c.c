// FUN_0c5e490c @ 0xc5e490c  (thumb)

void FUN_0c5e490c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int iVar2;
  
code_r0x0c5e490c:
  FUN_0c130d20(param_1,0x2cbf8e68,param_3,param_4);
  uRam2012449c = (undefined1)unaff_r9;
  iVar1 = unaff_r8[1] + unaff_r6;
  if ((*(int *)(unaff_r8[1] + unaff_r6) == 0xe) && (*(int *)(iVar1 + 4) == 1)) goto LAB_0c5e48ea;
LAB_0c5e48f0:
  iVar2 = *unaff_r8;
  unaff_r4 = unaff_r4 + 1;
  if (iVar2 <= unaff_r4) {
    return;
  }
  do {
    unaff_r6 = unaff_r4 * 0x20;
    iVar1 = unaff_r8[1] + unaff_r4 * 0x20;
    if (*(int *)(unaff_r8[1] + unaff_r6) == 0xe) {
      if (*(int *)(iVar1 + 4) == 1) {
        unaff_r9 = FUN_0c67e40c(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c));
        if (*(int *)(iVar1 + 8) == 0xf) {
          param_4 = 0x2cd4304c;
          param_3 = 0x2cbf71b0;
          param_1 = 6;
          goto code_r0x0c5e490c;
        }
LAB_0c5e48ea:
        if (*(int *)(iVar1 + 8) != 2) goto LAB_0c5e48f0;
        FUN_0c130d20(6,0x2cbf8f5c,0x2cbf71b0,0x2cd4304c);
        FUN_0c130d20(6,0x2cbf8f78,0x2cbf71b0,0x2cd4305c);
        if (cRam201243ed == '\0') {
          uRam20124491 = unaff_r9 == 1;
          iVar1 = FUN_0c5e14b0();
          if (iVar1 == 4) break;
          FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4);
          iVar2 = *unaff_r8;
        }
        else {
          iVar2 = *unaff_r8;
          uRam201244a4 = 1;
          uRam201244a5 = unaff_r9 == 1;
        }
      }
    }
    unaff_r4 = unaff_r4 + 1;
    if (iVar2 <= unaff_r4) {
      return;
    }
  } while( true );
  FUN_0c5e45d8();
  goto LAB_0c5e48f0;
}


