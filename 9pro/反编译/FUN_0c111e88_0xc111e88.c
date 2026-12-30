// FUN_0c111e88 @ 0xc111e88  (thumb)

undefined4 FUN_0c111e88(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint auStack_38 [4];
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  uStack_28 = param_2 / 1000;
  uVar1 = param_1 - 0x65;
  if (((uVar1 < 0x12) && (iVar2 = uVar1 * 0x2c, *(int *)(iVar2 + 0x200bb808) != 0)) &&
     (param_3 != 0)) {
    *(int *)(iVar2 + 0x200bb810) = param_3;
    *(undefined4 *)(iVar2 + 0x200bb814) = param_4;
    *(undefined1 *)(iVar2 + 0x200bb818) = 1;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  iStack_20 = (param_2 % 1000) * 1000000;
  auStack_38[0] = uStack_28;
  auStack_38[2] = iStack_20;
  if (*(char *)(uVar1 * 0x2c + 0x200bb804) == '\0') {
    auStack_38[0] = 0;
    auStack_38[2] = 0;
  }
  auStack_38[1] = 0;
  uStack_24 = 0;
  iVar2 = sleep_trigger_reminder_for_pilling
                    (*(undefined4 *)(uVar1 * 0x2c + 0x200bb80c),0,auStack_38);
  if (iVar2 != 0) {
    uVar3 = 0xe1;
  }
  return uVar3;
}


