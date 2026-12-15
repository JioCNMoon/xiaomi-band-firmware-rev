// FUN_0ca292d0 @ 0xca292d0  (thumb)

undefined4 FUN_0ca292d0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  uVar2 = func_0x0cbbb1f8();
  if ((1 < uVar2) &&
     ((iVar3 = func_0x0cbbb310((uVar2 - 2) + param_1,0x2cbdf804), iVar3 == 0 ||
      ((uVar2 != 2 && (iVar3 = func_0x0cbbb310(param_1 + (uVar2 - 3),0x2cbee578), iVar3 == 0)))))) {
    iVar3 = 0x16;
    goto LAB_0ca29366;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 1;
  iStack_34 = param_1;
  iVar3 = FUN_0ca0fa00(&iStack_34);
  iVar1 = iStack_30;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  else {
    if (iStack_30 == 0) {
      FUN_0ca3dfe4(0x2ccf9fe8,0x60,0);
LAB_0ca293c2:
      iVar3 = 0x27;
    }
    else {
      iVar3 = *(int *)(iStack_30 + 0x14);
      if ((*(ushort *)(iStack_30 + 0x10) & 0xf) == 3) {
        if (iVar3 == 0) {
LAB_0ca29326:
          if (*(int *)(iStack_30 + 8) != 0) goto LAB_0ca293c2;
          FUN_0ca0f990();
          iVar3 = FUN_0ca101b8(param_1);
          FUN_0ca0f9b8();
          if ((-1 < iVar3) || (iVar3 == -0x10)) {
            FUN_0ca10174(iVar1);
joined_r0x0ca29348:
            if (iStack_20 != 0) {
              FUN_0ca42c48();
            }
            return 0;
          }
          iVar3 = -iVar3;
        }
        else if (*(code **)(iVar3 + 0x60) == (code *)0x0) {
          iVar3 = 0x26;
        }
        else {
          iVar3 = (**(code **)(iVar3 + 0x60))(iStack_30,uStack_24);
          if (-1 < iVar3) {
            FUN_0ca10174(iVar1);
            goto joined_r0x0ca29348;
          }
          iVar3 = -iVar3;
        }
      }
      else {
        if (iVar3 == 0) goto LAB_0ca29326;
        iVar3 = 0x14;
      }
    }
    FUN_0ca10174(iVar1);
  }
  if (iStack_20 != 0) {
    FUN_0ca42c48();
    iStack_20 = 0;
  }
LAB_0ca29366:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar3;
  return 0xffffffff;
}


