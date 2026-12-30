// FUN_0c333dd0 @ 0xc333dd0  (thumb)

undefined4 FUN_0c333dd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x34) = (short)(param_1 + 0x18);
  if ((undefined4 *)(param_1 + 0x424) == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6311c,0x2cb62860);
    return 0;
  }
  (*pcRam2010584c)(0xd4,param_1 + 0x18);
  (*pcRam2010584c)(0);
  (*pcRam20105864)(*(undefined4 *)(param_1 + 0x434));
  (*pcRam20105864)(*(undefined4 *)(param_1 + 0x438));
  iVar1 = (*pcRam20105840)();
  if (iVar1 == 0x5a) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63134);
    iVar1 = (*pcRam20105840)();
    if (iVar1 == 0x5a) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63144);
      pcVar4 = *(code **)(param_1 + 0x424);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(*(undefined4 *)(param_1 + 0x428));
      }
      while (iVar1 = (*pcRam20105860)(), iVar1 != 0) {
        if (iVar1 != 0xbcd) {
          uVar2 = (*pcRam20105860)();
          uVar3 = (*pcRam20105840)();
          FUN_0c130d20(3,0x2cb63190,0x2cb62860,uVar2,uVar3);
          return 0;
        }
        uVar2 = (*pcRam20105840)();
        (*pcRam2010584c)(0x5a);
        if (*(code **)(param_1 + 0x42c) != (code *)0x0) {
          (**(code **)(param_1 + 0x42c))(*(undefined4 *)(param_1 + 0x430),uVar2);
        }
      }
      uVar2 = (*pcRam20105840)();
      (*pcRam2010584c)(0x5a);
      FUN_0c130d20(6,0x2cb6316c,0x2cb62860,uVar2);
      if (*(code **)(param_1 + 0x42c) != (code *)0x0) {
        (**(code **)(param_1 + 0x42c))(*(undefined4 *)(param_1 + 0x430),100);
      }
      iVar1 = (*pcRam20105840)();
      if (iVar1 != 0x5a) {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb631d0);
        return 0;
      }
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb631d0);
      return 1;
    }
    if (iVar1 != 0xa5) {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63144);
      return 0;
    }
    iVar1 = (*pcRam20105860)();
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63144);
  }
  else {
    if (iVar1 != 0xa5) {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63134);
      return 0;
    }
    iVar1 = (*pcRam20105860)();
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63134);
  }
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb631e4,0x2cb62860,iVar1);
  }
  return 0;
}


