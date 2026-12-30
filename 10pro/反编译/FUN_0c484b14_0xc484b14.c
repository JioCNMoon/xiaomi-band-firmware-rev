// FUN_0c484b14 @ 0xc484b14  (thumb)

void FUN_0c484b14(void)

{
  undefined4 uVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  int aiStack_28 [2];
  int iStack_20;
  
  switch(*(undefined1 *)(iRam20111700 + 0x38)) {
  case 1:
    FUN_0c483e4c();
    return;
  case 2:
    break;
  case 3:
    func_0x0c4c8960(*(undefined4 *)(iRam20111700 + 0x18),2);
    func_0x0c4c91b0(*(undefined4 *)(iRam20111700 + 0x20),1);
    func_0x0c4c83f0(*(undefined4 *)(iRam20111700 + 0x18),&UNK_0c5441ad,7,0);
    uVar4 = *(undefined4 *)(iRam20111700 + 0x18);
    uVar1 = FUN_0c125c38(0x2cba622c);
    func_0x0c4c9490(uVar4,uVar1);
    func_0x0c4c8ef0(*(undefined4 *)(iRam20111700 + 0x18),*(undefined4 *)(iRam20111700 + 0x14),0xe,0,
                    8);
    FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x28),0x2cba5fb0);
    FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x24),0x2cb94ea0);
    LOG10E(0x13);
    if (*(char *)(iRam20111700 + 0x39) == '\x01') {
      FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),*(undefined4 *)(iRam20111700 + 0x30));
      uVar1 = 0x2cba5f0c;
    }
    else {
      if (*(char *)(iRam20111700 + 0x39) != '\x02') goto LAB_0c484bb6;
      FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),*(undefined4 *)(iRam20111700 + 0x34));
      uVar1 = 0x2cba63e0;
    }
    uVar4 = *(undefined4 *)(iRam20111700 + 0x10);
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c40a950(uVar4,uVar1);
LAB_0c484bb6:
    *(undefined1 *)(iRam20111700 + 0x38) = 4;
    return;
  case 4:
    FUN_0c4846c4();
    return;
  default:
    return;
  }
  LOG10E(0xd);
  FUN_0c141fe0(1,aiStack_28);
  iRam201116f8 = iRam201116f4 + aiStack_28[0] * 1000 + iStack_20 / 1000000;
  func_0x0c4c8960(*(undefined4 *)(iRam20111700 + 0x1c),1);
  FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x28),0x2cba62c4);
  if (*(char *)(iRam20111700 + 0x39) == '\x01') {
    uVar1 = 0x2cba62ec;
  }
  else {
    if (*(char *)(iRam20111700 + 0x39) != '\x02') goto LAB_0c484c16;
    uVar1 = 0x2cba6324;
  }
  uVar4 = *(undefined4 *)(iRam20111700 + 0x18);
  uVar1 = FUN_0c125c38(uVar1);
  func_0x0c4c9490(uVar4,uVar1);
LAB_0c484c16:
  func_0x0c4c8ef0(*(undefined4 *)(iRam20111700 + 0x18),*(undefined4 *)(iRam20111700 + 0x14),0xe,0,8)
  ;
  iVar3 = iRam201116f4 + 999;
  *(undefined1 *)(iRam20111700 + 0x38) = 1;
  iRam200d1a80 = iVar3 / 1000;
  iRam200d1a84 = iRam200d1a80 >> 0x1f;
  uRam200d1a98 = FUN_0c980370(0x200d1a80,iVar3 * 0x10624dd3);
  uVar2 = (uint)((ulonglong)uRam200d1a98 >> 0x20);
  bVar5 = 5 < (uint)uRam200d1a98;
  iVar3 = uVar2 - !bVar5;
  if (uVar2 == 0 && bVar5 <= uVar2) {
    FUN_0c130d20(3,0x2cba6358,0x2cba4d94,0x2cd23970);
    iVar3 = extraout_r1;
  }
  func_0x0c4c82c0(*(undefined4 *)(iRam20111700 + 0x2c),iVar3);
  return;
}


