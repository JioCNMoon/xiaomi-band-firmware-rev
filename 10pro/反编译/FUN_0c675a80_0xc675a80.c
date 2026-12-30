// FUN_0c675a80 @ 0xc675a80  (thumb)

void FUN_0c675a80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(7,0x2cc1a4d0,0x2cd52358);
  func_0x0c4c8980(0x20128b40,0,0x1a4);
  iVar1 = FUN_0c67511c(0x20128b48,uRam200e0ba8);
  if (iVar1 == -1) {
    uVar3 = 0x393;
  }
  else {
    iVar1 = FUN_0c67511c(0x20128be8,uRam200e0ba4);
    if (iVar1 != -1) goto LAB_0c675ac6;
    uVar3 = 0x399;
  }
  FUN_0c130d20(7,0x2cc1a4e0,0x2cd5233c,uVar3,0xffffffff);
LAB_0c675ac6:
  FUN_0c679d88();
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar1 = FUN_0c31ae94(0x2cbaa154,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  FUN_0c130d20(6,0x2cc1a4ec,0x2cd52324,iVar1);
  iVar1 = FUN_0c6755c8();
  if (iVar1 == 0) {
    FUN_0c31ae44(0x2cbaa154,1);
    FUN_0c67a23c();
    FUN_0c67b06c();
    iVar1 = FUN_0c5bda0c();
    if (iVar1 == 0) {
      FUN_0c65f398(1,&UNK_0c73bcb1);
      FUN_0c5bd9f8(1);
    }
    uRam20128b31 = 0;
    do {
      while( true ) {
        uStack_30 = 0xff;
        iVar1 = FUN_0c1445d0(uRam20128b60,&uStack_2c,0xc,&uStack_30);
        if (iVar1 != -1) break;
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(7,0x2cc19fa8,0x2cd523f8,0x151,0xffffffff,*puVar2);
        FUN_0c130d20(3,0x2cc1a57c,0x2cd52324,0x2cc1a548);
      }
      switch(uStack_2c & 0xff) {
      case 1:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cbe976c);
        FUN_0c6786fc(uStack_28);
        break;
      case 2:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a5a8);
        FUN_0c677c44(uStack_28,0);
        break;
      case 3:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a5c4);
        FUN_0c6781a8(uStack_28);
        break;
      case 4:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a5b4);
        FUN_0c677c44(uStack_28,1);
        break;
      case 5:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cbefca8);
        FUN_0c67c41c(uStack_28);
        break;
      default:
        FUN_0c130d20(6,0x2cc1a74c,0x2cd52324);
        break;
      case 7:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a5d4);
        FUN_0c679d7c(uStack_28);
        break;
      case 8:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a5e4);
        render_arc(uStack_28);
        break;
      case 9:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a5ec);
        FUN_0c67936c(uStack_28,0);
        break;
      case 0xb:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a60c);
        FUN_0c67b198();
        break;
      case 0xc:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a61c);
        FUN_0c67b1b4();
        break;
      case 0xd:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cbefcd4);
        FUN_0c67af0c(uStack_28);
        break;
      case 0xe:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cbefcc8);
        FUN_0c679b88();
        break;
      case 0x10:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a5fc);
        FUN_0c67b210(uStack_28);
        break;
      case 0x11:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cbefcb8);
        FUN_0c679af8(uStack_28);
        break;
      case 0x12:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a6a0);
        FUN_0c679d1c(uStack_28);
        break;
      case 0x13:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cbefcf0);
        FUN_0c679d6c(uStack_28);
        break;
      case 0x15:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a658);
        FUN_0c679dcc(0xb4);
        break;
      case 0x16:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a664);
        FUN_0c679e7c();
        break;
      case 0x17:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a670);
        FUN_0c67a054(uStack_28);
        break;
      case 0x19:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cbefd18);
        FUN_0c678cd8(uStack_28);
        break;
      case 0x1a:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a680);
        FUN_0c67a200(uStack_28);
        break;
      case 0x1b:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a694);
        FUN_0c679d60(uStack_28);
        break;
      case 0x1c:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a68c);
        FUN_0c679d4c(uStack_28);
        break;
      case 0x1d:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a62c);
        FUN_0c679b38();
        break;
      case 0x1e:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a63c);
        FUN_0c67c228();
        break;
      case 0x1f:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a644);
        FUN_0c67a280(uStack_28);
        break;
      case 0x20:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a6ac);
        FUN_0c67ca84(uStack_28);
        break;
      case 0x23:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a6b8);
        FUN_0c67b5a0(uStack_28);
        break;
      case 0x24:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a6c8);
        FUN_0c67b8b0(uStack_28);
        break;
      case 0x25:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a6d8);
        FUN_0c67ba1c(uStack_28);
        break;
      case 0x26:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a6ec);
        FUN_0c67bc80(uStack_28);
        break;
      case 0x27:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a704);
        FUN_0c67be60(uStack_28);
        break;
      case 0x28:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a71c);
        FUN_0c67c168(uStack_28);
        break;
      case 0x29:
        FUN_0c130d20(4,0x2cc19d84,0x2cd52324,0x2cc1a734);
        FUN_0c67c020(uStack_28);
      }
    } while( true );
  }
  FUN_0c130d20(3,0x2cc1a4a8,0x2cd52368);
  uRam20128b31 = 1;
  FUN_0c31ae44(0x2cbaa154,0);
  FUN_0c130d20(3,0x2cc1a518,0x2cd52324);
  FUN_0c130d20(7,0x2cc1a53c,0x2cd52358);
  return;
}


