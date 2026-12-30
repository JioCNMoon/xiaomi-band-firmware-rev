// FUN_0c3b1dac @ 0xc3b1dac  (thumb)

int FUN_0c3b1dac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [16];
  undefined4 *puStack_28;
  
  iVar1 = sys_go_back_event();
  if (iVar1 != 0) {
    piVar2 = (int *)param_3[1];
    iVar4 = *piVar2;
    iVar1 = piVar2[1];
    if (((iVar1 == 0x40 && iVar4 == 0) || (iVar1 == 0x80 && iVar4 == 0)) ||
       (iVar1 == 0x20 && iVar4 == 0)) {
      uVar5 = *param_3;
      uVar6 = *(undefined4 *)piVar2[2];
      uVar3 = *(undefined4 *)(param_3[2] + 8);
      puStack_28 = (undefined4 *)0x0;
      puStack_28 = (undefined4 *)FUN_0c4916d8(0x20);
      puStack_28[2] = uVar5;
      puStack_28[3] = uVar3;
      puStack_28[6] = iVar4;
      puStack_28[7] = iVar1;
      *puStack_28 = 0x2c74a988;
      puStack_28[4] = uVar6;
      FUN_0c3a6cb4(param_2,uVar5,auStack_38);
      stay_normal(auStack_38);
    }
    iVar1 = 1;
  }
  return iVar1;
}


