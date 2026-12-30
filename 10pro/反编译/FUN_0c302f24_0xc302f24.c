// FUN_0c302f24 @ 0xc302f24  (thumb)

void FUN_0c302f24(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0xc);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb57334,0x2cd000b0);
      return;
    }
  }
  else {
    uVar4 = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar2 = 5;
    *(undefined4 *)(puVar2 + 2) = uVar4;
    *(undefined2 *)(puVar2 + 6) = uVar1;
    FUN_0c2f2a00(&UNK_0c3c2921,puVar2,puVar2 + 2,puVar2,param_4);
  }
  return;
}


