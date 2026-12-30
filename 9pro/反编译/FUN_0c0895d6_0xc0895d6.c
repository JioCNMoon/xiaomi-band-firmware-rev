// FUN_0c0895d6 @ 0xc0895d6  (thumb)

uint * FUN_0c0895d6(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    puVar1 = (uint *)0x0;
  }
  else {
    for (puVar1 = *(uint **)(*(int *)(param_1 + 0x54) +
                            (*(int *)(param_1 + 0x5c) - 1U & param_3) * 4);
        (puVar1 != (uint *)0x0 && (puVar1[1] != param_4 || *puVar1 != param_3));
        puVar1 = (uint *)puVar1[6]) {
    }
  }
  return puVar1;
}


