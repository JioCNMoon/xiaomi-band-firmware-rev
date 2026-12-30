// FUN_0c6188c8 @ 0xc6188c8  (thumb)

void FUN_0c6188c8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  (*(code *)*puVar1)(puVar1[1],param_2,param_3,0,param_4);
  puVar1[3] = puVar1[3] - param_3;
  return;
}


