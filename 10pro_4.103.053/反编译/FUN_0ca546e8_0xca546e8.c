// FUN_0ca546e8 @ 0xca546e8  (thumb)

undefined4 * FUN_0ca546e8(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if ((uVar4 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
    if (0xc4 < param_1) {
      return (undefined4 *)0x0;
    }
    if (iRam200ee774 == 0) {
      return (undefined4 *)0x0;
    }
    if (param_3 != 0) {
      puVar3 = (undefined4 *)FUN_0ca55190(iRam200ee774,param_3,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      goto LAB_0ca54710;
    }
  }
  else {
    if (0xc4 < param_1) {
      return (undefined4 *)0x0;
    }
    if (iRam200ee774 == 0) {
      return (undefined4 *)0x0;
    }
  }
  puVar3 = (undefined4 *)FUN_0ca55104(iRam200ee774,param_2);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_0ca54710:
  if (((uint)puVar3 & 3) == 0) {
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 1) = 0;
    if ((int)puVar3 << 0x1d == 0) {
      return puVar3;
    }
    FUN_0ca3dfe4(0x2ccfd86c,0x71,0,(int)puVar3 << 0x1d,param_4);
  }
  iVar2 = FUN_0ca3dfe4(0x2ccfd86c,0x4f,0);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0xffffffff;
  }
  else {
    iVar2 = FUN_0ca3ffd0(0x2cbf2380);
    if (iVar2 == 0) {
      iVar2 = 0x2cbef188;
    }
    FUN_0ca40044(0x2ccfd838,iVar2,1);
    puVar3 = (undefined4 *)FUN_0ca40044(0x2cbf2380,param_2,1);
    FUN_0ca57f88(param_2);
  }
  return puVar3;
}


