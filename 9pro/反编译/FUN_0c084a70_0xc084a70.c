//  @ 0xc084a70  (thumb)

int FUN_0c084a70(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puStack_a8;
  uint uStack_a4;
  int iStack_a0;
  byte bStack_9c;
  undefined1 auStack_98 [116];
  
  param_2 = param_2 | 0x400;
  FUN_0c068350(auStack_98,0x70,0x2c5ea4cf,*param_1,param_3);
  iVar1 = func_0x0c2fe30c(auStack_98,param_2);
  if (iVar1 < 0) {
    uStack_a4 = (uint)*(ushort *)(param_1 + 1);
    bStack_9c = (byte)((param_2 << 1) >> 0x1f);
    puStack_a8 = auStack_98;
    iStack_a0 = param_4;
    iVar1 = func_0x0c2fe30c(0x2c5d9ea4,2);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar2 = func_0x0c2fe1b4(iVar1,0xa89,&puStack_a8);
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar4 = *piVar3;
    func_0x0c2fdba4(iVar1);
    if ((iVar2 < 0) && (iVar4 != 0x11)) {
      return iVar2;
    }
    iVar1 = func_0x0c2fe30c(auStack_98,param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar4 != 0x11) {
      func_0x0c2fe1b4(iVar1,0xa83,param_1);
    }
  }
  if (param_4 != 0) {
    func_0x0c2fe1b4(iVar1,0xa84,param_4);
  }
  return iVar1;
}


