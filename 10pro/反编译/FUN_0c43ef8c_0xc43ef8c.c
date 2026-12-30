// FUN_0c43ef8c @ 0xc43ef8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43ef8c(undefined4 param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cb95b78,0x2cd1e930);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb95b78,0x2cd1e930);
    return;
  }
  iRam2010fc8c = param_2;
  backIn(&UNK_0c4fecd1);
  uRam2010fca0 = *param_3;
  func_0x0c4c89c0(param_2,0);
  func_0x0c4c7c60(param_2,0);
  func_0x0c4c80a0(param_2,0);
  func_0x0c4c93c0(param_2,0);
  uVar1 = FUN_0c125c38(0x2cb95b30);
  uVar1 = FUN_0c40a6c4(param_2,uVar1,0,0,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar1,4,6,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar1,4,0xaa,0xfffffffc);
  }
  func_0x0c4c8cb8(uVar1,0xffffff,0);
  func_0x0c4c8cb8(uVar1,0xffffff,0x20);
  func_0x0c4c83f8(uVar1,0x24,0);
  func_0x0c4c83f8(uVar1,0x19,0x20);
  FUN_0c9884ec(uVar1,0x2cb95c14);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c4fef4d,7,0);
  uVar1 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar1,4,0xaa,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar1,4,6,0xfffffffc);
  }
  uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
  func_0x0c4c8cb8(uVar1,uStack_24,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x270000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x7af7);
  func_0x0c4c8cb8(uVar1,uStack_20,0x20);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c83f8(uVar1,0xe5,0x20);
  FUN_0c9884ec(uVar1,0x2cb95c38);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c4feebd,7,0);
  uVar1 = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uVar1,0x14a);
  uVar3 = FUN_0c125c38(0x2cb95c60);
  func_0x0c4c9490(uVar1,uVar3);
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 0) {
    FUN_0c3ff898(uVar1,_FUN_0c43f280,0xff,0);
    func_0x0c4c9188(uVar1,2,0,0x8c);
  }
  else {
    FUN_0c3ff898(uVar1,0x2010d078,0xff,0);
    func_0x0c4c7ff0(uVar1);
    func_0x0c4c9188(uVar1,2,0);
  }
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8e30(uVar1,0xff,0);
  puVar4 = (undefined4 *)FUN_0c1349c4(0x2010fca0);
  uVar3 = func_0x0c4c8f30(param_2);
  func_0x0c4c9160(uVar3,0);
  FUN_0c3ff898(uVar3,0x2010cf34,0x66,0);
  func_0x0c4c8628(uVar3,0x144,0x30);
  func_0x0c4c8d60(uVar3,0x2cb2a444,puVar4[2],puVar4[1],*puVar4);
  FUN_0c3ff898(uVar3,0x2010d228,0xff,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c4c8a70(uVar3,uStack_1c,0);
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0,8);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8e30(uVar3,0xff,0);
  FUN_0c981584(0xa401,0x29,0);
  uRam2010fcb0 = func_0x0c4c7ed0(&UNK_0c4fee59,60000,0);
  return;
}


