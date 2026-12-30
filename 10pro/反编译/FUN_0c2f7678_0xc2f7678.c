// FUN_0c2f7678 @ 0xc2f7678  (thumb)

void FUN_0c2f7678(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb54848);
      return;
    }
  }
  else {
    *puVar1 = param_1;
    *(undefined2 *)(puVar1 + 1) = param_2;
    puVar1[2] = param_3;
    FUN_0c2f2a00(&UNK_0c3b7661);
  }
  return;
}


