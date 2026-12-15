// FUN_0c4efc60 @ 0xc4efc60  (thumb)

void FUN_0c4efc60(int param_1,int param_2)

{
  undefined8 uVar1;
  
  if ((param_2 != 0) &&
     (uVar1 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)),
     (int)uVar1 == 0)) {
    FUN_0c4c1044(param_2,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 3;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  return;
}


