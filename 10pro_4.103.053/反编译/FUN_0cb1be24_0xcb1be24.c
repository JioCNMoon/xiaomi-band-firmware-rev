// FUN_0cb1be24 @ 0xcb1be24  (thumb)

undefined4 FUN_0cb1be24(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  char acStack_a4 [76];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  FUN_0cb29fcc(0xcb1be05);
  if (param_1 == 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd11cbc,0x2ce9286c,0xd,0x2cd11e70);
    uVar2 = 0x13;
  }
  else if (param_2 == (uint *)0x0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd11cbc,0x2ce9286c,0xe,0x2cd11e84);
    uVar2 = 0x13;
  }
  else {
    func_0x0cbbb510(auStack_38,0,0x20);
    uStack_3c = 0x20;
    iVar1 = FUN_0cb2a338(auStack_38,&uStack_3c);
    if (iVar1 == 0) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_58 = 0x18;
      iVar1 = FUN_0cb2a2d0(&uStack_54,&uStack_58);
      if (iVar1 == 0) {
        func_0x0cbbb510(acStack_a4 + 0x18,0,0x32);
        puVar6 = auStack_38;
        FUN_0ca46938(acStack_a4 + 0x18,0x32,0x2cc2e844,&uStack_54,puVar6);
        acStack_a4[0] = '\0';
        acStack_a4[1] = '\0';
        acStack_a4[2] = '\0';
        acStack_a4[3] = '\0';
        acStack_a4[4] = '\0';
        acStack_a4[5] = '\0';
        acStack_a4[6] = '\0';
        acStack_a4[7] = '\0';
        acStack_a4[8] = '\0';
        acStack_a4[9] = '\0';
        acStack_a4[10] = '\0';
        acStack_a4[0xb] = '\0';
        acStack_a4[0xc] = '\0';
        acStack_a4[0xd] = '\0';
        acStack_a4[0xe] = '\0';
        acStack_a4[0xf] = '\0';
        acStack_a4[0x10] = '\0';
        acStack_a4[0x11] = '\0';
        acStack_a4[0x12] = '\0';
        acStack_a4[0x13] = '\0';
        acStack_a4[0x14] = '\0';
        acStack_a4[0x15] = '\0';
        acStack_a4[0x16] = '\0';
        acStack_a4[0x17] = '\0';
        uStack_a8 = 0x18;
        iVar1 = FUN_0cb2a1b8(acStack_a4,&uStack_a8);
        if (iVar1 == 0) {
          for (uVar5 = 0; uVar5 < uStack_a8; uVar5 = uVar5 + 1) {
            if ((byte)(acStack_a4[uVar5] + 0x9fU) < 0x1a) {
              acStack_a4[uVar5] = acStack_a4[uVar5] + -0x20;
            }
          }
          uVar2 = FUN_0cb2a17c();
          uStack_b8 = 0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          uStack_ac = 0;
          FUN_0ca46938(&uStack_b8,0x10,0x2cc8e008,uVar2,puVar6);
          uVar2 = FUN_0cb1a458();
          uVar3 = FUN_0cb1a410(acStack_a4);
          FUN_0cb1a390(uVar2,0x2cbcb960,uVar3);
          uVar3 = FUN_0cb1a410(&uStack_b8);
          FUN_0cb1a390(uVar2,0x2cd11f68,uVar3);
          uVar3 = FUN_0cb1a410(acStack_a4 + 0x18);
          FUN_0cb1a390(uVar2,0x2cd11f70,uVar3);
          uVar3 = FUN_0cb1a410(0x2cd11f78);
          FUN_0cb1a390(uVar2,0x2cce0b80,uVar3);
          if (param_3 == 0) {
            uVar3 = FUN_0cb1a410(0x2cbcec48);
            FUN_0cb1a390(uVar2,0x2cbd5034,uVar3);
          }
          else {
            uVar3 = FUN_0cb1a410(0x2cbd213c);
            FUN_0cb1a390(uVar2,0x2cbd5034,uVar3);
          }
          iVar1 = FUN_0cb1a35c(uVar2);
          FUN_0cb19f08(uVar2);
          if (iVar1 == 0) {
            FUN_0cb2a138(0x2cd11cd0,0x2cd11cc8,0x2cd11cbc,0x2ce9286c,0x3c);
            uVar2 = 0x1d;
          }
          else {
            iVar4 = func_0x0cbbb1f8(iVar1);
            uVar5 = iVar4 + 0xf;
            if (*param_2 < uVar5) {
              *param_2 = uVar5;
              FUN_0cb2a138(0x2cd11f80,0x2cd11cc8,0x2cd11cbc,0x2ce9286c,0x43,uVar5,uVar5);
              FUN_0cb1a490(iVar1);
              uVar2 = 0xf;
            }
            else {
              FUN_0ca46938(param_1,*param_2,0x2cd11fc8,0x2cd11fb8,iVar1);
              FUN_0cb1a490(iVar1);
              uVar5 = func_0x0cbbb1f8(param_1);
              *param_2 = uVar5;
              uVar2 = 0;
            }
          }
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd11cbc,0x2ce9286c,0x1d,0x2cd11f30);
          uVar2 = 99;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd11cbc,0x2ce9286c,0x16,0x2cd11ee8);
        uVar2 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd11cbc,0x2ce9286c,0x12,0x2cd11e9c);
      uVar2 = 99;
    }
  }
  return uVar2;
}


