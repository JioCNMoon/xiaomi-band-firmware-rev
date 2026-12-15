// FUN_0ca213fc @ 0xca213fc  (thumb)

int FUN_0ca213fc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  undefined4 in_stack_00000070;
  undefined1 *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined1 uStack_6c;
  undefined1 auStack_68 [68];
  undefined4 uStack_24;
  int iStack_20;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf9c20,0x4e,0);
  }
  else {
    unaff_r5 = *(int *)(param_1 + 0x10);
    if (unaff_r5 != 0) {
      iVar3 = *(int *)(unaff_r5 + 0xc);
      *(int *)(unaff_r5 + 0xc) = iVar3 + -1;
      if (1 < iVar3) {
        return 0;
      }
      FUN_0ca67c64();
      FUN_0ca57f88(param_1);
      if (*(int *)(unaff_r5 + 4) == 0) {
        FUN_0ca0fa34(unaff_r5);
        return 0;
      }
      goto LAB_0ca21450;
    }
  }
  FUN_0ca3dfe4(0x2ccf9c20,0x53,unaff_r5);
LAB_0ca21450:
  uVar1 = FUN_0ca3dfe4(0x2ccf9c20,0x67,0);
  uStack_24 = in_stack_00000070;
  iStack_20 = unaff_r5;
  FUN_0ca46938(auStack_68,0x40,0x2ccf9c14,uVar1);
  iStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  puStack_84 = auStack_68;
  iVar2 = FUN_0ca0fa00(&puStack_84);
  iVar3 = iStack_80;
  if (-1 < iVar2) {
    if ((*(ushort *)(iStack_80 + 0x10) & 0xf) == 4) {
      FUN_0ca0f990();
      if (*(int *)(iVar3 + 8) == 0) {
        iVar2 = FUN_0ca101b8(auStack_68);
        if ((-1 < iVar2) || (iVar2 == -0x10)) {
          FUN_0ca0f9b8();
          iVar3 = FUN_0ca213fc(*(undefined4 *)(iVar3 + 0x14));
          if (iStack_70 == 0) {
            return iVar3;
          }
          FUN_0ca42c48(iStack_70);
          return iVar3;
        }
      }
      else {
        iVar2 = -0x27;
      }
      FUN_0ca0f9b8();
    }
    else {
      iVar2 = -2;
    }
    FUN_0ca10174(iVar3);
  }
  if (iStack_70 != 0) {
    FUN_0ca42c48();
  }
  return iVar2;
}


