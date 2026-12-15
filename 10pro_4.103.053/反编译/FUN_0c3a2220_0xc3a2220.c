// FUN_0c3a2220 @ 0xc3a2220  (thumb)

void FUN_0c3a2220(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  uVar1 = ps_record_2(1,0x44);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  FUN_0c27e970(param_2,uVar1,&UNK_0c3a2c6d);
  **(int **)(param_1 + 0x48) = param_1;
  return;
}


