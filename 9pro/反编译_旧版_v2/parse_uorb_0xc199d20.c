// parse_uorb @ 0xc199d20  (thumb)

void parse_uorb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 auStack_24 [2];
  undefined4 *puStack_1c;
  int aiStack_18 [2];
  
  auStack_24[0] = param_2;
  if (*(int *)(param_1 + 0x14) != 0) {
    puStack_1c = auStack_24;
    func_0x0c482b18(aiStack_18,*(int *)(param_1 + 0x14) + 0x4c,auStack_24,&puStack_1c);
    piVar1 = *(int **)(aiStack_18[0] + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_4);
    }
  }
  if (iRam200a1ab4 == 2) {
    on_reminder_destroy(param_1);
  }
  return;
}


