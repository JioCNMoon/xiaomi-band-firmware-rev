// FUN_0c6896b8 @ 0xc6896b8  (thumb)

void FUN_0c6896b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int unaff_r6;
  undefined6 uVar4;
  
  iVar1 = FUN_0c67e828(param_2);
  if (iVar1 == 1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    while( true ) {
      iVar1 = report_screen_on_time_power_event(param_2,param_1);
      if (iVar1 != 0) {
        return;
      }
      pcVar2 = (code *)FUN_0c689658();
      if (pcVar2 == (code *)0x0) break;
      (*pcVar2)();
    }
  }
  puVar3 = (undefined4 *)FUN_0c688944(4);
  *puVar3 = 0x2cd5364c;
  uVar4 = FUN_0c689518(puVar3,0x2cd53638,&UNK_0c748731,0x2cd5364c,param_4);
  *(short *)(unaff_r6 + 0x84) = (short)((uint6)uVar4 >> 0x20);
  FUN_0c137f04(uRam200f4c28,(int)uVar4);
  return;
}


