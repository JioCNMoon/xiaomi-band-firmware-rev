// FUN_0c06b828 @ 0xc06b828  (thumb)

int FUN_0c06b828(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_19 [5];
  
  FUN_0c069e40(param_2 + 4);
  auStack_19[0] = (undefined1)param_1;
  iVar1 = FUN_0c06b6d0(auStack_19,1,param_2);
  if ((iVar1 < 1) ||
     (((param_1 == 10 && ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1d) < 0)) &&
      (iVar1 = FUN_0c064a9e(param_2,1), iVar1 < 0)))) {
    param_1 = -1;
  }
  FUN_0c069ed4(param_2 + 4);
  return param_1;
}


