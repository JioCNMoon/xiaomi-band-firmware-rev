// FUN_0c37a786 @ 0xc37a786  (thumb)

void FUN_0c37a786(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  if (param_2[1] != 0) {
    FUN_0c130d20(6,0x2cb735c4,0x2cb7325c);
    if (*(char *)(param_1 + 0xaae) == '\0') {
      uVar6 = *param_2;
      uVar5 = param_2[1] & 0xff;
      uVar4 = extraout_r1;
      uVar7 = param_2[1];
      if (uVar5 == 0) {
        return;
      }
    }
    else {
      uVar8 = FUN_0c12c0e0();
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar6 = *param_2;
      uVar5 = (int)uVar8 % 0x14 + 0x5aU & 0xff;
      param_2[1] = uVar5;
      uVar7 = uVar5;
    }
    iVar2 = FUN_0c3725c0(param_1,uVar4,uVar6,0);
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cb735ac,0x2cb7325c,uVar6,uVar7 & 0xff);
    }
    else {
      FUN_0c37a6ec(param_1,uVar6,uVar5,1);
      uVar3 = uRam2010a142;
      if (uRam2010a142 == 0) {
        uVar3 = 0xb4;
      }
      uVar4 = *(undefined4 *)(param_1 + 0x69);
      *(undefined1 *)(param_1 + 0xa9d) = *(undefined1 *)(param_1 + 0x67);
      *(undefined4 *)(param_1 + 0xa90) = uVar4;
      *(undefined4 *)(param_1 + 0xa94) = uVar4;
      *(undefined4 *)(param_1 + 0xa98) = uVar4;
      *(undefined1 *)(param_1 + 0xa9c) = *(undefined1 *)(param_1 + 0x68);
      *(undefined1 *)(param_1 + 0xa9e) = *(undefined1 *)(param_1 + 0x66);
      uVar1 = FUN_0c5fce40(*(undefined1 *)(param_1 + 0x68),uVar3 & 0xff);
      *(undefined1 *)(param_1 + 0xa9f) = uVar1;
      if (-1 < *(int *)(param_1 + 0x10)) {
        FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa90,uRam2cdc309c);
      }
    }
  }
  return;
}


