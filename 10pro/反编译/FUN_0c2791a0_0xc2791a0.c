// FUN_0c2791a0 @ 0xc2791a0  (thumb)

undefined4 FUN_0c2791a0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int aiStack_24 [2];
  undefined4 uVar6;
  
  if (param_2 == 0) {
    return 10;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0;
  uVar5 = FUN_0c12cfe4(param_2,aiStack_24);
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar4 = (undefined4)uVar5;
  piVar2 = (int *)FUN_0c1245bc();
  if ((*piVar2 != 0x22) && (iVar3 = FUN_0c67e3cc(uVar4,uVar6,0xd2d0e560,0x4140624d), iVar3 == 0)) {
    if ((param_2 == aiStack_24[0]) ||
       (iVar3 = func_0x0c4c85b0(param_2), aiStack_24[0] != param_2 + iVar3)) {
      uVar4 = 10;
    }
    else {
      iVar3 = FUN_0c67e390(uVar4,uVar6,0,0);
      if (iVar3 == 0) {
        _fusion_async_cb(uVar4,uVar6,0,0x408f4000);
        uVar4 = FUN_0c67e40c();
        *param_1 = uVar4;
        return 0;
      }
      uVar4 = 0xb;
    }
    return uVar4;
  }
  return 0x11;
}


