// FUN_0c531dc4 @ 0xc531dc4  (thumb)

void FUN_0c531dc4(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  bool bVar1;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar1 = (*(byte *)(param_2 + 4) & 1) != 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if (bVar1) {
    param_2 = *(int *)(param_2 + 0xc);
  }
  uStack_1c = *(undefined4 *)(param_1 + 8);
  if (!bVar1) {
    param_2 = param_2 + 5;
  }
  uStack_24 = 2;
  iStack_20 = param_2;
  (*param_4)(&uStack_24);
  return;
}


