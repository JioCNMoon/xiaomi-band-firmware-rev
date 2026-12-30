// FUN_0c348588 @ 0xc348588  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c348588(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  short sVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  
  if ((iRam200d5604 == 0) || (param_2 < 1)) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c065b16(*param_3);
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      FUN_0c06b0e8(7,0x2c702e73,iVar1);
    }
    if (cRam200d5608 == '\0') {
      func_0x0c4349c0(&uStack_48,0,0x28);
      uStack_48 = 0x2c702ee6;
      uStack_44 = _FUN_0c3486f0;
      uStack_40 = 0x2c702f1e;
      uVar4 = 3;
      uStack_3c = 0x103;
      if (iVar1 == 1) {
        uVar4 = 0x40;
        sVar5 = 0x3f;
        uVar3 = 0x2c7056f0;
      }
      else {
        if (iVar1 != 2) {
          uVar4 = 0xc0;
        }
        uVar3 = 0x2c70566c;
        if (iVar1 != 2) {
          sVar5 = 0x84;
        }
        else {
          uVar4 = 0x80;
          sVar5 = 0x50;
          uVar3 = 0x2c70572f;
        }
      }
      uStack_38 = CONCAT31(uStack_38._1_3_,uVar4);
      uStack_38 = CONCAT22(0x1010,(undefined2)uStack_38);
      uStack_34 = 0x2000c0d;
      uStack_2c = CONCAT22(sVar5 + 3,(undefined2)uStack_2c);
      puStack_28 = (undefined1 *)FUN_0c071170();
      *puStack_28 = 0x22;
      puStack_28[1] = (char)sVar5;
      puStack_28[2] = 0;
      func_0x0c4349f0(puStack_28 + 3,uVar3,sVar5);
      uStack_24 = CONCAT22(uStack_24._2_2_,1);
      func_0x0c4349c0(&uStack_60,0);
      func_0x0c4349c0(&uStack_78,0,0x18);
      iVar1 = (**(code **)(iRam200d5604 + 4))
                        (0x200d55fc,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,
                         uStack_30,uStack_2c,puStack_28,uStack_24,uStack_60,uStack_5c,uStack_58,
                         uStack_54,uStack_50,uStack_4c,uStack_78,uStack_74,uStack_70,uStack_6c,
                         uStack_68,uStack_64,0x200ad63c);
      FUN_0c070790(puStack_28);
      if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(7), iVar2 != 0)) {
        FUN_0c06b0e8(7,0x2c702f38,iVar1);
      }
    }
    else {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c702e9d);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


