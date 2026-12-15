// FUN_0c536fd4 @ 0xc536fd4  (thumb)

undefined4 FUN_0c536fd4(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  FUN_0c3a10fc(param_2,uRam200d6fa0);
  pcVar1 = *(code **)(**(int **)(param_3 + 0x7c) + 0x18);
  if (pcVar1 == (code *)0xc534721) {
    return 0;
  }
  (*pcVar1)(*(int **)(param_3 + 0x7c),param_2);
  return 0;
}


