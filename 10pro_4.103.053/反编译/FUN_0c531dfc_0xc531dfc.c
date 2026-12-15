// FUN_0c531dfc @ 0xc531dfc  (thumb)

void FUN_0c531dfc(int param_1,int param_2,code *param_3)

{
  bool bVar1;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  bVar1 = (*(byte *)(param_2 + 4) & 1) != 0;
  if (bVar1) {
    param_2 = *(int *)(param_2 + 0xc);
  }
  uStack_10 = 0;
  uStack_1c = 0;
  uStack_c = 0;
  uStack_14 = *(undefined4 *)(param_1 + 8);
  if (!bVar1) {
    param_2 = param_2 + 5;
  }
  iStack_18 = param_2;
  (*param_3)(&uStack_1c);
  return;
}


