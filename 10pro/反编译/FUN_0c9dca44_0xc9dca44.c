// FUN_0c9dca44 @ 0xc9dca44  (thumb)

void FUN_0c9dca44(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c9dc634();
  if (iVar1 != param_2) {
    FUN_0c9dc4f8(param_1,param_2);
    if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
      if (param_2 == 0) {
        FUN_0c988270(param_1);
        return;
      }
      FUN_0c988290();
    }
  }
  return;
}


