// FUN_0c695040 @ 0xc695040  (thumb)

undefined2 *
FUN_0c695040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,short param_5)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c36f054((param_1 + param_5 + 5) * 4);
  *(undefined4 *)(puVar1 + 4) = param_2;
  *(undefined4 *)(puVar1 + 6) = param_3;
  *puVar1 = (short)param_1;
  *(undefined4 *)(puVar1 + 8) = param_4;
  puVar1[1] = param_5;
  FUN_0c694ff8();
  return puVar1;
}


