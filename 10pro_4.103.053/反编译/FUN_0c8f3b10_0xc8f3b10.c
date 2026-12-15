// FUN_0c8f3b10 @ 0xc8f3b10  (thumb)

void FUN_0c8f3b10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 != 0) && (iVar1 = FUN_0c1ff7bc(), 0 < iVar1)) {
    iVar5 = 0;
    do {
      while (iVar3 = FUN_0c1ff7dc(param_1,iVar5), iVar3 == 0) {
        iVar5 = iVar5 + 1;
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce0399c,0x2ccabcf4);
        if (iVar1 == iVar5) {
          return;
        }
      }
      iVar2 = FUN_0c8f6dcc();
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce0399c,0x2ccd3278);
      }
      else {
        uVar4 = *(undefined4 *)(param_2 + 4);
        *(int *)(iVar2 + 0xe4) = param_2;
        *(undefined4 *)(iVar2 + 0xe8) = uVar4;
        **(int **)(param_2 + 4) = iVar2 + 0xe4;
        *(int *)(param_2 + 4) = iVar2 + 0xe4;
        FUN_0c8f3790(iVar3);
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
  }
  return;
}


