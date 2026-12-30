// system_vibrator_onDestroy @ 0xc3bc6bc  (FUN_0c3a2658)

void system_vibrator_onDestroy(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*param_2 == 0 && param_2[1] == 0) || (uVar5 = param_2[2], uVar5 == 0)) {
    func_0x0c130d20(7,0x2cb7aac8,0x2cb79628);
    return;
  }
  if ((*(char *)(param_1 + 0xbf) != '\0') && (uVar5 != *(uint *)(param_1 + 200))) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 1;
    uStack_2c = func_0x0c67e7f8(*param_2,param_2[1],1000000,0);
    uStack_28 = uVar5;
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0xb0),&uStack_2c,uRam2cd46480);
    uVar5 = uStack_28 & 0xff;
    if (uVar5 != 0) {
      uVar4 = *(int *)(param_1 + 0x88) + uVar5;
      uVar2 = *(int *)(param_1 + 0x8c) + 1;
      *(uint *)(param_1 + 0x88) = uVar4;
      *(uint *)(param_1 + 0x8c) = uVar2;
      *(undefined1 *)(param_1 + 0x42) = (undefined1)uStack_28;
      *(char *)(param_1 + 0x4e) = (char)(uVar4 / uVar2);
      func_0x0c130d20(6,0x2cb7aaa0,0x2cb79628,uVar4,uVar2,uVar4 / uVar2 & 0xff,uVar5);
    }
    uVar5 = param_2[2];
    *(uint *)(param_1 + 200) = uVar5;
  }
  *(char *)(param_1 + 0x22) = (char)uVar5;
  bVar3 = *(byte *)(param_2 + 2);
  if (*(byte *)(param_1 + 0x4c) < bVar3) {
    *(byte *)(param_1 + 0x4c) = bVar3;
    uVar1 = func_0x0c67e7f8(*param_2,param_2[1],1000000,0);
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    func_0x0c130d20(6,0x2cb7aae0,0x2cb79628,bVar3,uVar1);
    bVar3 = *(byte *)(param_2 + 2);
    if (*(byte *)(param_1 + 0x4d) <= bVar3) goto LAB_0c3bc6fa;
  }
  else if (*(byte *)(param_1 + 0x4d) <= bVar3) goto LAB_0c3bc6fa;
  *(byte *)(param_1 + 0x4d) = bVar3;
  uVar1 = func_0x0c67e7f8(*param_2,param_2[1],1000000,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  func_0x0c130d20(6,0x2cb7aafc,0x2cb79628,bVar3,uVar1);
  bVar3 = *(byte *)(param_2 + 2);
LAB_0c3bc6fa:
  *(byte *)(param_1 + 0xcc) = bVar3;
  return;
}


