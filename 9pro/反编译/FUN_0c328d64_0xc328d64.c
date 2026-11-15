//  @ 0xc328d64  (thumb)

void FUN_0c328d64(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c3272b0(*(undefined2 *)(param_3 + 1)), iVar1 == 0)) {
    psVar3 = (short *)*param_3;
  }
  else {
    psVar3 = (short *)*param_3;
    for (psVar2 = *(short **)(iVar1 + 0x10); psVar2 != (short *)0x0;
        psVar2 = *(short **)(psVar2 + -2)) {
      if (*psVar2 == *psVar3) {
        func_0x0c30ea04(iVar1 + 0x10,psVar2);
        func_0x0c070790(psVar2 + -2);
        break;
      }
    }
    if (psVar3[1] != 0) {
      func_0x0c30e976(iVar1 + 0x10,psVar3);
      goto LAB_0c328daa;
    }
  }
  func_0x0c070790(psVar3 + -2);
LAB_0c328daa:
  func_0x0c070790(param_3);
  return;
}


