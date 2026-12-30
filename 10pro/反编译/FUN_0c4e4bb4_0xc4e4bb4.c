// FUN_0c4e4bb4 @ 0xc4e4bb4  (thumb)

void FUN_0c4e4bb4(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_e8 [8];
  undefined2 uStack_e0;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined1 uStack_d0;
  undefined1 uStack_28;
  
  if (iRam20115a10 != 0) {
    uVar3 = FUN_0c9a7a18();
    uVar6 = 0;
    do {
      switch(uVar6 & 0xffff) {
      case 1:
        uVar5 = FUN_0c125c38(0x2cbbb380);
        break;
      case 2:
        uVar5 = FUN_0c125c38(0x2cbbb3c4);
        break;
      case 3:
        uVar5 = FUN_0c125c38(0x2cbbb408);
        break;
      case 4:
        uVar5 = FUN_0c125c38(0x2cbbb44c);
        iVar4 = func_0x0c4c9518(uVar5,uVar3);
        goto joined_r0x0c4e4c12;
      case 5:
        uVar5 = FUN_0c125c38(0x2cbbb494);
        break;
      default:
        uVar5 = FUN_0c125c38(0x2cbbb4ac);
      }
      iVar4 = func_0x0c4c9518(uVar5,uVar3);
joined_r0x0c4e4c12:
      if (iVar4 == 0) {
        uVar2 = FUN_0c4ba58c(10);
        uVar1 = FUN_0c4ba58c(1);
        func_0x0c4c8980(auStack_e8,0,200);
        uStack_de = 0x14;
        auStack_e8[0] = 1;
        uStack_28 = 9;
        uStack_d0 = (undefined1)uVar6;
        uStack_e0 = uVar2;
        uStack_dd = uVar1;
        FUN_0c4be06c(auStack_e8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 6);
  }
  FUN_0c4bbee0();
  return;
}


