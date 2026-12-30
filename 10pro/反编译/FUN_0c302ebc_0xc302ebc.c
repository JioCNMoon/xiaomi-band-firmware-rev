// FUN_0c302ebc @ 0xc302ebc  (thumb)

void FUN_0c302ebc(undefined4 *param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  puVar2 = (undefined1 *)report_screen_on_count_power_event(param_3 + 0xc);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb57314,0x2cd000d4);
    }
  }
  else {
    puVar2[8] = param_2;
    *(short *)(puVar2 + 10) = (short)param_3;
    *puVar2 = 4;
    func_0x0c4c8db0(puVar2 + 0xc,param_4,param_3,4,uVar4);
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined4 *)(puVar2 + 2) = *param_1;
    *(undefined2 *)(puVar2 + 6) = uVar1;
    FUN_0c2f2a00(&UNK_0c3c2921,puVar2);
  }
  return;
}


