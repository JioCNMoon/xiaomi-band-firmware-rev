//  @ 0xc064ea8  (thumb)

undefined4 FUN_0c064ea8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 0;
  iVar1 = FUN_0c064d88(param_2);
  uVar4 = 0;
  if (((-1 < iVar1) &&
      (iVar2 = func_0x0c2fe30c(param_1,iVar1,0x1b6), uVar4 = auStack_1c[0], -1 < iVar2)) &&
     (iVar1 = func_0x0c302590(iVar2,iVar1,0,auStack_1c), uVar4 = auStack_1c[0], iVar1 < 0)) {
    func_0x0c2fdba4(iVar2);
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar3 = -iVar1;
    auStack_1c[0] = 0;
    uVar4 = auStack_1c[0];
  }
  return uVar4;
}


