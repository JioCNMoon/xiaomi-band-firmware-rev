// FUN_0c4c0ae8 @ 0xc4c0ae8  (thumb)

void FUN_0c4c0ae8(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cbb228c,0x2cb7aa24,0x2cd27230,param_2);
  uVar3 = FUN_0c4ba58c(10);
  uVar1 = FUN_0c4ba58c(1);
  uVar2 = FUN_0c4ba58c(2);
  uVar4 = FUN_0c4ba58c(3);
  if (param_1 == 6) {
    if (param_2 != 0) {
      FUN_0c4bb1a8(3,uVar3,uVar2,uStack_2c,uVar4,uVar1);
      return;
    }
    FUN_0c4bb924();
    return;
  }
  if (param_1 != 7) {
    if (param_1 != 5) {
      return;
    }
    if (param_2 == 0) {
      if (*(char *)(param_3 + 8) != '\0') {
        FUN_0c4c07ac(param_3 + 0x10);
      }
      if (*(short *)(param_3 + 0x10) != 0) {
        FUN_0c4bb738(*(short *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x54),
                     *(undefined1 *)(param_3 + 0x48),uStack_2c,*(undefined4 *)(param_3 + 0x50),
                     *(undefined4 *)(param_3 + 0x54),4);
        FUN_0c9d9860(0x430007);
        return;
      }
      FUN_0c130d20(4,0x2cbb22ac,0x2cb7aa24,0x2cd27230);
    }
    else {
      FUN_0c4bb1a8(0x10,0,uVar2,uStack_2c,uVar4,4);
    }
    FUN_0c981584(0xf0019,param_2,0);
    return;
  }
  if (param_2 != 0) {
    FUN_0c4bb1a8(2,uVar3,uVar2,uStack_2c,uVar4,uVar1);
    return;
  }
  FUN_0c4bbc94();
  return;
}


