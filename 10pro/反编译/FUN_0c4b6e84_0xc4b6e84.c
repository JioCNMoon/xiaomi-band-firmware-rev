// FUN_0c4b6e84 @ 0xc4b6e84  (thumb)

int FUN_0c4b6e84(undefined4 param_1,int param_2,undefined1 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_44;
  undefined1 auStack_40 [32];
  
  FUN_0c4cc544(param_3);
  iVar2 = FUN_0c4cb35c();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbb0068,0x2cb7aa24,0x2cd2655c);
    param_2 = 0;
  }
  else {
    FUN_0c130d20(6,0x2cbb0084,0x2cb7aa24,0x2cd2655c,*(undefined1 *)(iVar2 + 1));
    uVar3 = FUN_0c4cc2c4(*(undefined1 *)(iVar2 + 1),0);
    func_0x0c4c8980(auStack_40,0,0x20);
    uVar1 = *(ushort *)(iVar2 + 2);
    uVar4 = FUN_0c4cc2c4(*(undefined1 *)(iVar2 + 1),2);
    uVar6 = uVar1 / 0x3c;
    uVar5 = FUN_0c125c54(uRam2cd27710,uRam2cd27714,uVar6);
    FUN_0c12a8bc(auStack_40,0x20,uVar5,uVar6);
    if (param_2 == 0) {
      func_0x0c4c8960(param_1,2);
      func_0x0c4c8960(param_1,0x4000);
      param_2 = FUN_0c408514(param_1);
      func_0x0c4c8628(param_2,0x127,0x4e);
      FUN_0c408560(param_2,uVar4,uVar3,auStack_40,0,0,0);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x240000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0x2d34);
      func_0x0c4c8cb8(param_2,uStack_44,0);
      func_0x0c4c81b8(*(undefined4 *)(param_2 + 0x34),0xc0);
      func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x38),param_2,7,0x4d,0x10);
      func_0x0c4c8ef0(*(undefined4 *)(param_2 + 0x3c),param_2,7,0x4d,0);
      uVar4 = *(undefined4 *)(param_2 + 0x3c);
      uVar3 = Keyboard(0x2010ced4);
      func_0x0c4c8e78(uVar4,uVar3,0);
      uVar4 = *(undefined4 *)(param_2 + 0x40);
      uVar3 = Keyboard(0x2010cebc);
      func_0x0c4c8e78(uVar4,uVar3,0);
      func_0x0c4c83f0(param_2,&UNK_0c576e39,4,0);
    }
    else {
      FUN_0c408904(param_2,uVar4,uVar3,auStack_40,0,0);
    }
    FUN_0c408ce0(param_2,1);
    if (*(int *)(param_2 + 0x3c) != 0) {
      func_0x0c4c8bf8(*(int *)(param_2 + 0x3c),3);
    }
    *(int *)(param_2 + 0x18) = iVar2;
    func_0x0c4c8960(param_2,2);
    func_0x0c4c8960(param_2,0x4000);
  }
  return param_2;
}


