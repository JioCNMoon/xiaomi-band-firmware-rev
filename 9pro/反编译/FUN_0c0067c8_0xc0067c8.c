// FUN_0c0067c8 @ 0xc0067c8  (thumb)

undefined4 FUN_0c0067c8(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (((int)(uint)*(byte *)(param_1 + 0x20082d14) >> (param_2 & 0xff) & 1U) == 0) {
    uVar3 = 1;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 0x20082d14) & ~(1 << (param_2 & 0xff));
    *(char *)(param_1 + 0x20082d14) = (char)uVar4;
    if (uVar4 == 0) {
      iVar5 = *(int *)(param_1 * 4 + 0x20081228);
      *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffd;
      if (*(char *)(param_1 + 0x20082d40) != -1) {
        FUN_0c0066e4();
      }
      if (*(char *)(param_1 + 0x20082d3c) != -1) {
        FUN_0c006780(param_1);
      }
      uVar1 = *(undefined1 *)(param_1 * 2 + 0x200808de);
      FUN_0c004c0c(uVar1);
      uVar2 = *(undefined1 *)(param_1 * 2 + 0x200808dd);
      FUN_0c004c0c(uVar2);
      pm_open(uVar1);
      pm_open(uVar2);
    }
    uVar3 = 0;
  }
  return uVar3;
}


