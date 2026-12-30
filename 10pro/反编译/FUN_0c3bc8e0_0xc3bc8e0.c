// FUN_0c3bc8e0 @ 0xc3bc8e0  (thumb)

void FUN_0c3bc8e0(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined4 uStack_21;
  undefined4 uStack_1d;
  undefined1 uStack_19;
  
  if (*param_2 == 0 && param_2[1] == 0) {
    FUN_0c130d20(7,0x2cb7ab5c,0x2cb79628);
    return;
  }
  uVar2 = FUN_0c67e7f8(*param_2,param_2[1],1000000,0);
  bVar1 = *(byte *)(param_2 + 2);
  uVar5 = (uint)bVar1;
  if (*(char *)(param_1 + 0xc0) == '\0') {
    if (uVar5 - 1 < 100) {
      uVar3 = *(int *)(param_1 + 0xa0) + uVar5;
      uVar4 = *(int *)(param_1 + 0xa4) + 1;
      uVar6 = uVar3 / uVar4;
      uVar7 = uVar6 & 0xff;
      *(uint *)(param_1 + 0xa0) = uVar3;
      *(uint *)(param_1 + 0xa4) = uVar4;
      *(byte *)(param_1 + 0x1f) = bVar1;
      *(byte *)(param_1 + 0x5a) = bVar1;
      *(char *)(param_1 + 0x5b) = (char)uVar6;
      FUN_0c130d20(7,0x2cb7a9b4,0x2cb79628,uVar5,uVar7);
      if (*(byte *)(param_1 + 100) < uVar5) {
        *(byte *)(param_1 + 100) = bVar1;
        *(undefined4 *)(param_1 + 0x5c) = uVar2;
        FUN_0c130d20(6,0x2cb7a9cc,0x2cb79628,uVar5,uVar7);
      }
      if (uVar5 < *(byte *)(param_1 + 0x65)) {
        *(byte *)(param_1 + 0x65) = bVar1;
        *(undefined4 *)(param_1 + 0x60) = uVar2;
        FUN_0c130d20(6,0x2cb7a9dc,0x2cb79628,uVar5,uVar7);
        return;
      }
    }
    return;
  }
  uStack_23 = *(undefined1 *)((int)param_2 + 10);
  uStack_22 = *(undefined1 *)((int)param_2 + 9);
  uStack_19 = 0;
  uStack_21 = 0;
  uStack_1d = 0;
  uStack_24 = 2;
  uStack_2c = uVar2;
  uStack_28 = uVar5;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0xb0),&uStack_2c,uRam2cd46480);
  return;
}


