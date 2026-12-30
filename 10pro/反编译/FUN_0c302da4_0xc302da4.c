// FUN_0c302da4 @ 0xc302da4  (thumb)

void FUN_0c302da4(undefined4 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0xc);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb572b4,0x2cd0012c);
      return;
    }
  }
  else {
    uVar4 = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    puVar2[8] = param_2;
    puVar2[9] = param_3;
    *(undefined4 *)(puVar2 + 2) = uVar4;
    *(undefined2 *)(puVar2 + 6) = uVar1;
    *puVar2 = 1;
    FUN_0c2f2a00(&UNK_0c3c2921);
  }
  return;
}


