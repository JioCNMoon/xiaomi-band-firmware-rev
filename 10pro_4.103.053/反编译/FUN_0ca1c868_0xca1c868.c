// FUN_0ca1c868 @ 0xca1c868  (thumb)

int FUN_0ca1c868(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_38 = 0;
  if (param_1 == 0) {
    FUN_0c9ef2d8(0xa00,0,0x3947dd9c,0x2ce26910,0xe,0x2ccef414);
    iVar4 = 0xe;
    goto LAB_0ca1c9b2;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_34 = param_1;
  iVar2 = FUN_0ca0fa00(&iStack_34);
  iVar1 = iStack_30;
  if (iVar2 < 0) {
    iVar4 = -iVar2;
    if (iStack_20 == 0) {
      FUN_0c9ef2d8(0xa00,0,0x3947dd9c,0x2ce26910,iVar4,param_1);
      goto LAB_0ca1c9b2;
    }
LAB_0ca1c94a:
    FUN_0ca42c48();
    iStack_20 = 0;
  }
  else {
    if (iStack_30 == 0) {
      FUN_0ca3dfe4(0x2ccf8efc,0x89,0);
LAB_0ca1c95e:
      iVar4 = -iVar2;
LAB_0ca1c962:
      FUN_0ca0f9b8();
    }
    else {
      if (((*(ushort *)(iStack_30 + 0x10) & 0xf) == 3) &&
         (*(int *)(*(int *)(iStack_30 + 0x14) + 0x50) != 0)) {
        FUN_0ca0f990();
        iVar4 = *(int *)(iVar1 + 0x14);
        if (*(code **)(iVar4 + 0x70) != (code *)0x0) {
          (**(code **)(iVar4 + 0x70))(iVar1);
          iVar4 = *(int *)(iVar1 + 0x14);
        }
        iVar2 = (**(code **)(iVar4 + 0x50))(*(undefined4 *)(iVar1 + 0x20),&iStack_38,param_2);
        if (iVar2 < 0) goto LAB_0ca1c95e;
        if (iVar2 == 0) {
          *(ushort *)(iVar1 + 0x10) = *(ushort *)(iVar1 + 0x10) & 0xfff0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x14) = 0;
          if (*(int *)(iVar1 + 8) != 0) {
            *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
            FUN_0ca0f9b8();
LAB_0ca1c8f2:
            if (iStack_38 != 0) {
              FUN_0ca10174();
            }
            if (iStack_20 == 0) {
              return 0;
            }
            FUN_0ca42c48();
            return 0;
          }
          iVar2 = FUN_0ca101b8(param_1);
          FUN_0ca0f9b8();
          if ((iVar2 == 0) || (iVar2 == -0x10)) {
            FUN_0ca10174(iVar1);
            goto LAB_0ca1c8f2;
          }
          iVar4 = -iVar2;
          goto LAB_0ca1c90c;
        }
        iVar4 = 0x10;
        iVar2 = -0x10;
        goto LAB_0ca1c962;
      }
      iVar4 = 0x16;
      iVar2 = -0x16;
    }
LAB_0ca1c90c:
    FUN_0ca10174(iVar1);
    if (iStack_38 != 0) {
      FUN_0ca10174();
    }
    if (iStack_20 != 0) goto LAB_0ca1c94a;
  }
  FUN_0c9ef2d8(0xa00,0,0x3947dd9c,0x2ce26910,iVar4,param_1);
  if (-1 < iVar2) {
    return iVar2;
  }
LAB_0ca1c9b2:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar4;
  return -1;
}


