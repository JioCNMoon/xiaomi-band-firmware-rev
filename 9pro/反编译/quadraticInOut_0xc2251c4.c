// quadraticInOut @ 0xc2251c4  (thumb)

void quadraticInOut(void)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_48 = 0x27353433;
  iVar6 = 0;
  uStack_44 = CONCAT13(uStack_44._3_1_,0x555453);
  puVar7 = &uStack_48;
  do {
    uVar1 = *(undefined1 *)puVar7;
    iVar2 = func_0x0c3e9fd8(2,uVar1,&UNK_0c2a42f1,0);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c68a91d,0x2c6ea7f5,0x2c69e1ba,uVar1);
    }
    else {
      piVar3 = (int *)func_0x0c1d7e94(0x200a35d4);
      if (piVar3 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c69d806,0x2c6ea7f5,0x2c69e1ba);
        func_0x0c3e6f20(iVar2);
        break;
      }
      *piVar3 = iVar2;
    }
    iVar6 = iVar6 + 1;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  } while (iVar6 != 7);
  iVar6 = func_0x0c3b73dc(0x2c69c454,0x2c69d825);
  if (iVar6 == 0) {
    func_0x0c3b7478(0x2c69c454,0x2c69d825,0x2c6ba5dc,1);
    func_0x0c06b0e8(6,0x2c69d832,0x2c69d82e,0x2c69e284);
    uStack_48 = uRam2c69dfb4;
    uStack_44 = uRam2c69dfb8;
    uStack_40 = uRam2c69dfbc;
    uStack_3c = uRam2c69dfc0;
    uStack_38 = uRam2c69dfc4;
    uStack_34 = uRam2c69dfc8;
    uStack_30 = uRam2c69dfcc;
    uStack_2c = uRam2c69dfd0;
    iRam200cadec = func_0x0c071170(0x20);
    if (iRam200cadec == 0) {
      func_0x0c06b0e8(3,0x2c69d850,0x2c6ea7f5,0x2c69e284);
    }
    else {
      func_0x0c4349f0(iRam200cadec,&uStack_48,0x20);
      uRam200cade8 = 4;
      FUN_0c21ef84();
    }
  }
  else {
    uVar4 = func_0x0c3b73dc(0x2c69c454,0x2c69c443);
    if (uVar4 != 0) {
      iVar6 = func_0x0c1d78e8();
      if (iVar6 == 0) {
        func_0x0c06b0e8(3,0x2c642251,0x2c6ea7f5,0x2c69e209);
      }
      else {
        uVar5 = func_0x0c3b7514(0x2c69c454,0x2c69c443,iVar6,uVar4);
        if (uVar4 == uVar5) {
          uRam200cade8 = uVar4 >> 3;
          iRam200cadec = iVar6;
          goto LAB_0c225282;
        }
        func_0x0c06b0e8(3,0x2c69d865,0x2c6ea7f5,0x2c69e209);
        func_0x0c070790(iVar6);
      }
    }
    iRam200cadec = 0;
    uRam200cade8 = 0;
  }
LAB_0c225282:
  FUN_0c2210d0();
  return;
}


