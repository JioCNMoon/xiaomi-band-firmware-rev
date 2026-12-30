// FUN_0c32d5f8 @ 0xc32d5f8  (thumb)

void FUN_0c32d5f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short asStack_12 [3];
  
  if (((param_1 == 0) || (iVar1 = FUN_0c32ce24(param_3), iVar1 == 0)) ||
     (FUN_0c323b9c(iVar1,1,asStack_12), asStack_12[0] == -1)) {
    if (pcRam200d5280 != (code *)0x0) {
      (*pcRam200d5280)(param_3,0xffffff81,1);
    }
    FUN_0c070790(param_3);
  }
  else {
    FUN_0c3235b4(param_3,0x5a9c5405,asStack_12,2,&UNK_0c3a7749);
  }
  return;
}


