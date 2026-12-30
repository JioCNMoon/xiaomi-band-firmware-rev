// FUN_0c523b28 @ 0xc523b28  (thumb)

void FUN_0c523b28(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cbc7bb4,0x2cbae980,0x2cd2ded4);
  FUN_0c130d20(6,0x2cbc7be0,0x2cbae980,0x2cd2ded4);
  FUN_0c130d20(6,0x2cbc7c30,0x2cbae980,0x2cd2ded4);
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c3fe54c();
  func_0x0c4c83f8(param_2,0xff,0);
  uVar1 = FUN_0c9a7244(param_2);
  func_0x0c4c8628(uVar1,0x150,0x184);
  func_0x0c4c9188(uVar1,2,0,0);
  func_0x0c4c83f8(uVar1,0,0);
  if (*(int *)(param_3 + 4) != -1) {
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8d60(uVar2,0x2cbc7c74,*(undefined4 *)(param_3 + 4));
    FUN_0c3ff898(uVar2,0x2010cf7c,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8da0(uVar2,0,0);
    func_0x0c4c8420(uVar2,0xec);
    func_0x0c4c9188(uVar2,2,0,0);
    FUN_0c988364(uVar2,&uStack_28);
  }
  uVar1 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar1,0x2010cf34,0xff,0);
  if ((*(uint *)(param_3 + 8) == 0xffffffff) || ((*(uint *)(param_3 + 8) & 0x201f00) != 0x200400)) {
    pcVar5 = *(char **)(param_3 + 0x14);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      pcVar5 = (char *)FUN_0c125c38(0x2cbc7c7c);
    }
    func_0x0c4c8d60(uVar1,0x2cb417c4,pcVar5);
  }
  else {
    uVar2 = FUN_0c125c38(0x2cbc7c98);
    func_0x0c4c8d60(uVar1,uVar2);
  }
  func_0x0c4c8420(uVar1,0xec);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9188(uVar1,9,0);
  FUN_0c988364(uVar1,&uStack_28);
  uVar1 = FUN_0c9a7fe0(param_2);
  FUN_0c9a81a8(uVar1,0x2cb8bac8);
  func_0x0c4c8628(uVar1,0xa0,0x58);
  func_0x0c4c8090(uVar1);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
  func_0x0c4c8cb8(uVar1,uStack_30,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8500(uVar1,0x7fff,0);
  TEXT_LOWER(uVar1);
  uVar2 = FUN_0c9a82b4(uVar1);
  func_0x0c4c9188(uVar2,9,0);
  func_0x0c4c83f0(uVar1,&UNK_0c5e3f4d,7,param_3);
  uVar2 = FUN_0c9a7fe0(param_2);
  FUN_0c9a81a8(uVar2,0x2cb8baf0);
  func_0x0c4c8628(uVar2,0xa0,0x58);
  func_0x0c4c8090(uVar2);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x470000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x88ff);
  func_0x0c4c8cb8(uVar2,uStack_2c,0);
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c8500(uVar2,0x7fff,0);
  TEXT_LOWER(uVar2);
  uVar3 = FUN_0c9a82b4(uVar2);
  func_0x0c4c9188(uVar3,9,0);
  func_0x0c4c83f0(uVar2,&UNK_0c5e3fb5,7,param_3);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c8ef0(uVar2,param_2,5,0xffffffac,0xfffffffc);
    func_0x0c4c8ef0(uVar1,param_2,5,0x54,0xfffffffc);
    return;
  }
  func_0x0c4c8ef0(uVar1,param_2,5,0xffffffac,0xfffffffc);
  func_0x0c4c8ef0(uVar2,param_2,5,0x54,0xfffffffc);
  return;
}


