// on_reminder_create @ 0xc53ea71  (thumb)

uint on_reminder_create(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != iVar1) {
    uVar3 = 0;
    do {
      iVar1 = func_0x0c597140(*(undefined4 *)(iVar1 + uVar3 * 4),param_2,iVar1,iVar2,param_4);
      if (iVar1 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      iVar1 = *(int *)(param_1 + 0x34);
      iVar2 = *(int *)(param_1 + 0x38) - iVar1;
    } while (uVar3 < (uint)(iVar2 >> 2));
  }
  return 0xffffffff;
}


