// FUN_0c483e4c @ 0xc483e4c  (thumb)

void FUN_0c483e4c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_30 [2];
  int iStack_28;
  
  uRam20111709 = 0;
  uRam20111708 = 1;
  if (iRam20111700 != 0) {
    LOG10E(0xd);
    func_0x0c4c7ba8(*(undefined4 *)(iRam20111700 + 0x2c));
    iVar1 = iRam201116f8;
    FUN_0c141fe0(1,aiStack_30);
    iRam201116f4 = iVar1 - (aiStack_30[0] * 1000 + iStack_28 / 1000000);
    if (uRam200d1a9c != 0 || uRam200d1a9c < (5 < uRam200d1a98)) {
      generate_other_slots_config();
      uRam200d1a98 = 5;
      uRam200d1a9c = 0;
    }
    FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),uRam201116f0);
    func_0x0c4c91b0(*(undefined4 *)(iRam20111700 + 0x1c),1);
    uVar3 = *(undefined4 *)(iRam20111700 + 0x18);
    uVar2 = FUN_0c125c38(0x2cba6310);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c8ef0(*(undefined4 *)(iRam20111700 + 0x18),*(undefined4 *)(iRam20111700 + 0x14),0xe,0,
                    8);
    FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x28),0x2cba5fb0);
    *(undefined1 *)(iRam20111700 + 0x38) = 2;
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd2397c,0x2cba5fa4);
  return;
}


