// FUN_0c556d94 @ 0xc556d94  (thumb)

void FUN_0c556d94(void)

{
  byte bVar1;
  int iVar2;
  int in_r3;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uStack_168;
  undefined2 uStack_162;
  undefined2 uStack_160;
  undefined1 uStack_158;
  undefined1 uStack_157;
  undefined *puStack_154;
  undefined1 uStack_150;
  undefined1 uStack_14c;
  undefined *puStack_148;
  
  bVar1 = *(byte *)(in_r3 + 0x11);
  FUN_0c130d20(6,0x2cbd5384,0x2cbd4ddc,0x2cd3683c,bVar1);
  iVar2 = FUN_0c4ba2a4();
  if (iVar2 != 0) {
    uVar4 = 3;
    uVar3 = 3;
    goto LAB_0c556dbc;
  }
  func_0x0c4c8980(&uStack_168,0,0x2c);
  puStack_154 = &UNK_0ca461f1;
  uStack_162 = 0x29;
  puStack_148 = &UNK_0ca4621d;
  (*pcRam200eb6e4)(&uStack_168);
  if (bVar1 == 0) {
    iVar2 = FUN_0c55b21c();
    if (iVar2 != 1) {
      uVar3 = pin_failure_count(1);
      uVar4 = (undefined1)uVar3;
      goto LAB_0c556dbc;
    }
  }
  else {
    if (bVar1 == 1) {
      uVar3 = pin_failure_count(3);
      uVar4 = (undefined1)uVar3;
      goto LAB_0c556dbc;
    }
    if (bVar1 == 2) {
      uVar3 = pin_failure_count(2);
      uVar4 = (undefined1)uVar3;
      goto LAB_0c556dbc;
    }
  }
  uVar4 = 3;
  FUN_0c130d20(3,0x2cbd53ac,0x2cbd4ddc,0x2cd3683c);
  uVar3 = 3;
LAB_0c556dbc:
  func_0x0c4c8980(&uStack_168,0,0x150);
  uStack_168 = 0x141412;
  uStack_160 = 0x12;
  uStack_158 = uVar4;
  if (bVar1 < 3) {
    iVar2 = FUN_0c555334();
    uStack_14c = 1;
    puStack_148 = (undefined *)FUN_0c55b01c();
    uStack_157 = 1;
    puStack_154 = (undefined *)func_0x0c4c7a40(0x40);
    func_0x0c4c9520(puStack_154,0,0x40);
    FUN_0c130ab8(puStack_154,iVar2 + 4,0x40);
    uStack_150 = 0;
  }
  iVar2 = FUN_0c9e5204(&uStack_168,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbd53dc,0x2cbd4ddc,0x2cd3683c);
  }
  FUN_0c130d20(3,0x2cbd5404,0x2cbd4ddc,0x2cd3683c,uVar3,uStack_158);
  return;
}


