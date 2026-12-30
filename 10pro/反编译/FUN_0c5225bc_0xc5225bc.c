// FUN_0c5225bc @ 0xc5225bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5225bc(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_38;
  undefined *puStack_2c;
  
  pbVar1 = _FUN_0c5227d8;
  func_0x0c4c7ba8(uRam20118d80);
  if (*pbVar1 < 6) {
    return;
  }
  FUN_0c52241c();
  iVar2 = FUN_0c4aef1c();
  if (iVar2 == 0) {
    iVar2 = FUN_0c130c48(0x20118d3c,0x20118d1c,7);
    if (iVar2 == 0) {
      uVar3 = FUN_0c9b6da0();
      uVar3 = defineProperties(uVar3,0);
      uRam20118d88 = uVar3;
      iVar2 = FUN_0c3ff490();
      uVar4 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8420(uVar4,0x144);
      func_0x0c4c8830(uVar4,2,0);
      FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
      func_0x0c4c9188(uVar4,0xe,6,0xa9);
      func_0x0c4c8bf8(uVar4,0);
      if (iVar2 == 0) {
        uVar5 = FUN_0c125c38(0x2cbc786c);
        func_0x0c4c9490(uVar4,uVar5);
      }
      else {
        uVar5 = FUN_0c125c38(0x2cbc7854);
        func_0x0c4c9490(uVar4,uVar5);
      }
      uVar4 = FUN_0c988474(uVar3);
      uStack_50 = CONCAT13(uStack_50._3_1_,0x220000);
      uStack_50 = CONCAT22(uStack_50._2_2_,0x2222);
      FUN_0c988510(uVar4,uStack_50);
      func_0x0c4c83f8(uVar4,0xff,0);
      func_0x0c4c8628(uVar4,0xa0,0x50);
      func_0x0c4c8500(uVar4,0x28,0);
      FUN_0c9884ec(uVar4,0x2cb98eac);
      func_0x0c4c9188(uVar4,1,6,0x18c);
      func_0x0c4c83f0(uVar4,&UNK_0c5e254d,7,1);
      uVar3 = FUN_0c988474(uVar3);
      uStack_4c = CONCAT13(uStack_4c._3_1_,0xd0000);
      uStack_4c = CONCAT22(uStack_4c._2_2_,0x84ff);
      FUN_0c988510(uVar3,uStack_4c);
      func_0x0c4c83f8(uVar3,0xff,0);
      func_0x0c4c8628(uVar3,0xa0,0x50);
      func_0x0c4c8500(uVar3,0x28,0);
      FUN_0c9884ec(uVar3,0x2cb98ecc);
      func_0x0c4c9188(uVar3,1,0xaa,0x18c);
      func_0x0c4c83f0(uVar3,&UNK_0c5e254d,7,0);
      FUN_0c130d20(6,0x2cbc7884,0x2cbc7808,0x2cd2dd10);
    }
    else {
      func_0x0c4c91b0(uRam20118d78,1);
      func_0x0c4c8960(uRam20118d74,1);
      FUN_0c125c38(0x2cbae274);
      FUN_0c5221fc();
      func_0x0c4c8bf8(uRam20118d78,3);
    }
    uRam20118d1c = 0;
  }
  else {
    iVar2 = FUN_0c130c48(0x20118d3c,0x20118d1c,7);
    if (iVar2 == 0) {
      func_0x0c4c8980(&uStack_4c,0,0x2c);
      puStack_38 = &UNK_0ca461f1;
      puStack_2c = &UNK_0ca4621d;
      uStack_48 = 0x160041;
      (*pcRam200eb6e4)(&uStack_4c);
      FUN_0c9b6df8();
      FUN_0c4aef30(0);
      FUN_0c981584(0x160001,0,0);
    }
    else {
      FUN_0c4aef30(1);
      func_0x0c4c91b0(uRam20118d78,1);
      func_0x0c4c8960(uRam20118d74,1);
      FUN_0c125c38(0x2cbae274);
      FUN_0c5221fc();
      func_0x0c4c8bf8(uRam20118d78,3);
    }
  }
  *pbVar1 = 0;
  return;
}


