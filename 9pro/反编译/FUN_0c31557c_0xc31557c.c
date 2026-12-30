// FUN_0c31557c @ 0xc31557c  (thumb)

void FUN_0c31557c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  if (param_1 != 0) {
    auStack_14[0] = param_3;
    iVar1 = FUN_0c312630(*puRam200d4e84,0,4,auStack_14);
    if (iVar1 == 0) {
      FUN_0c30fc6c(0,param_3,1);
    }
    else {
      *(undefined4 *)(iVar1 + 4) = 0;
      FUN_0c313f58();
    }
  }
  return;
}


