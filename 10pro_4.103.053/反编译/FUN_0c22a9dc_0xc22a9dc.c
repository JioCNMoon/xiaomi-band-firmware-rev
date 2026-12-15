// FUN_0c22a9dc @ 0xc22a9dc  (thumb)

int FUN_0c22a9dc(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  undefined1 auStack_50 [68];
  
  if (((param_4 == -1) && (param_5 == *(ushort *)(param_3 + 6))) && (*(int *)(param_3 + 0x20) != 0))
  {
    return *(int *)(param_3 + 0x20);
  }
  uVar1 = FUN_0c211018(*(int *)(param_1 + 0x10),auStack_50,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x10) + 0x44) + param_5 * 0x18 + 4));
  FUN_0c22687c(param_1,0x2cbe2410,uVar1);
  return 0;
}


