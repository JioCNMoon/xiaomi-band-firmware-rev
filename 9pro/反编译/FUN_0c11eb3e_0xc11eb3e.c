// FUN_0c11eb3e @ 0xc11eb3e  (thumb)

void FUN_0c11eb3e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r6 + 0x18);
  bVar2 = *(byte *)(unaff_r6 + 0x19);
  bVar3 = *(byte *)(unaff_r6 + 0x17);
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  iVar4 = (uint)bVar3 * 0x10000 + ((uint)bVar2 + (uint)bVar1 * 0x100 & 0xffff);
  *(int *)(unaff_r5 + 0x5c) = iVar4;
  *(int *)(unaff_r7 + 0x28) = iVar4;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x300;
  if (param_1 == 0) {
    uVar5 = 7;
  }
  else {
    uVar5 = 6;
  }
  *(undefined1 *)(unaff_r7 + 0x2c) = uVar5;
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  reset_swipe_line(unaff_r7 + 0x2c);
  (**(code **)(unaff_r5 + 0x1c4))(100,unaff_r7 + 0x20);
  FUN_0c10e620();
  return;
}


