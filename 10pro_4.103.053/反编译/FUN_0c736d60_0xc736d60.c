// FUN_0c736d60 @ 0xc736d60  (thumb)

void FUN_0c736d60(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 200) = 0;
  }
  uVar1 = FUN_0c8f7330(0x2206,&UNK_0c736d95,0,param_1 + 0xb8);
  *(undefined4 *)(param_1 + 200) = uVar1;
  return;
}


