// FUN_0c2243c8 @ 0xc2243c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2243c8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined4 uStack_34;
  
  FUN_0c06b0e8(6,0x2c69d30d,0x2c69c996,0x2c69e0a2);
  FUN_0c06b0e8(6,0x2c69d323,0x2c69c996,0x2c69e002);
  FUN_0c03b094(0,&uStack_80);
  uStack_60 = uStack_80;
  uStack_5c = uStack_7c;
  FUN_0c0712d4(&uStack_60,auStack_4c);
  uVar1 = FUN_0c1bf09c(0);
  FUN_0c1baf58(uVar1,200);
  uVar2 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uVar2,0x2c69d33d);
  FUN_0c1baf58(uVar2,0x60);
  uVar3 = FUN_0c1debbc(uVar2);
  uVar4 = FUN_0c1debbc(uVar2);
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  if ((bRam200c9008 & 0xef) == 1) {
    switch(uStack_34) {
    case 0:
      uVar5 = 0x2c693fed;
      break;
    case 1:
      uVar5 = 0x2c693ffa;
      break;
    case 2:
      uVar5 = 0x2c694007;
      break;
    case 3:
      uVar5 = 0x2c694014;
      break;
    case 4:
      uVar5 = 0x2c694021;
      break;
    case 5:
      uVar5 = 0x2c69402e;
      break;
    case 6:
      uVar5 = 0x2c69403b;
      break;
    default:
      goto LAB_0c224486;
    }
  }
  else {
    switch(uStack_34) {
    case 0:
      uVar5 = 0x2c69d3d0;
      break;
    case 1:
      uVar5 = 0x2c69d368;
      break;
    case 2:
      uVar5 = 0x2c69d378;
      break;
    case 3:
      uVar5 = 0x2c69d389;
      break;
    case 4:
      uVar5 = 0x2c69d39c;
      break;
    case 5:
      uVar5 = 0x2c69d3ae;
      break;
    case 6:
      uVar5 = 0x2c69d3be;
      break;
    default:
      goto LAB_0c224486;
    }
  }
  uVar5 = FUN_0c0645e0(uVar5);
  FUN_0c068350(&uStack_70,0x10,0x2c64bb12,uVar5);
LAB_0c224486:
  FUN_0c068350(&uStack_60,0x10,0x2c7af0ac,uStack_40);
  vibrate_custom_timer_cb(uVar4,&uStack_60);
  vibrate_custom_timer_cb(uVar3,&uStack_70);
  FUN_0c1c303a(uVar4,0xff1a1a1a,0);
  FUN_0c1c308a(uVar4,2,0);
  uVar5 = FUN_0c2f3b20(_FUN_0c2245e8);
  FUN_0c1c305a(uVar4,uVar5,0);
  FUN_0c1bafe2(uVar4,5,0,0xfffffff5);
  FUN_0c1c303a(uVar3,0xff3482ff,0);
  FUN_0c1c308a(uVar3,2,0);
  uVar4 = FUN_0c2f3b20(_FUN_0c2245f0);
  FUN_0c1c305a(uVar3,uVar4,0);
  FUN_0c1bafe2(uVar3,2,0,0xb);
  if (iRam200cb67c != 0) {
    outline_width();
    iRam200cb67c = 0;
  }
  iRam200cb67c = FUN_0c3bb6f4(uVar2,5);
  FUN_0c1c2784(uVar1);
  if (iRam200cb67c == 0) {
    uVar1 = 0x2c69d3e0;
  }
  else {
    for (psVar6 = psRam200a393c; psVar6 != (short *)0x0;
        psVar6 = *(short **)((int)psVar6 + iRam200a3938 + 4)) {
      if (((*psVar6 == 0x45) && (*(int *)(psVar6 + 8) != 0)) &&
         (-1 < (int)((uint)*(byte *)(psVar6 + 10) << 0x1f))) {
        *(int *)(psVar6 + 6) = iRam200cb67c;
        ingore_call_or_msg();
        FUN_0c1bb38a(*(undefined4 *)(psVar6 + 8));
        return;
      }
    }
    uVar1 = 0x2c69d405;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69c996,0x2c69e002);
  return;
}


