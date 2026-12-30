// FUN_0c6896b4 @ 0xc6896b4  (thumb)

void FUN_0c6896b4(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined2 extraout_r1;
  int unaff_r6;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = report_screen_on_count_power_event(param_1);
    if (iVar1 != 0) {
      return;
    }
    pcVar2 = (code *)FUN_0c689658();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  puVar3 = (undefined4 *)FUN_0c688944(4);
  *puVar3 = 0x2cd5364c;
  FUN_0c689518(puVar3,0x2cd53638,&UNK_0c748731);
  *(undefined2 *)(unaff_r6 + 0x84) = extraout_r1;
  FUN_0c689664();
  return;
}


