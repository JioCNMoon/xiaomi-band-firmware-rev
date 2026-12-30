// FUN_0c1c83c2 @ 0xc1c83c2  (thumb)

int FUN_0c1c83c2(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = updateSubListStatus(param_1,0);
  sVar1 = *(short *)(param_1 + 0x18);
  sVar2 = *(short *)(param_1 + 0x14);
  sVar4 = refresh_All_ReminderTime(param_1,0);
  return (int)(short)(sVar4 + ((sVar1 + 1) - sVar2) + sVar3);
}


