// FUN_0c647410 @ 0xc647410  (thumb)

undefined4 FUN_0c647410(undefined4 param_1,uint param_2,char *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iStack_c0;
  undefined2 uStack_bc;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  
  switch(param_2) {
  case 0:
    FUN_0c646438();
    break;
  default:
    return 0;
  case 2:
  case 3:
    uRam201264ca = 1;
    cRam201264a4 = '\x02';
    FUN_0c6496a8(2,0);
    FUN_0c64ef60();
    FUN_0c130d20(6,0x2cc12b10,0x2cb9da58,0x2cd4a1f0);
    FUN_0c64acc0(0);
    func_0x0c4c8980(&iStack_a0,0,0x90);
    uVar1 = FUN_0c70fef0(0xc,&iStack_a0,&iStack_c0);
    if ((uVar1 != 0) &&
       (iVar3 = FUN_0c718698(uRam201264c8,&iStack_c0,uVar1 & 0xffff,0,&UNK_0c70601d), iVar3 != 0)) {
      FUN_0c130d20(3,0x2cc134ec,0x2cb9da58,0x2cd4a02c);
    }
    FUN_0c223b84(uRam20126490,&UNK_0c705ec9,600,0,0,0);
    break;
  case 4:
    FUN_0c130d20(6,0x2cc134d4,0x2cb9da58,0x2cd4a0c4,*param_3);
    if (*param_3 != '\0') {
      iVar3 = FUN_0c2ea0f0(0x20126494);
      if (iVar3 == 0) {
        uVar2 = 0x2cb31d9c;
      }
      else {
        uVar2 = FUN_0c2ea110(0x20126494);
      }
      FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar2,uRam200df30c);
      FUN_0c2ea0d0(0x20126494,0x200df30c);
      FUN_0c646b68(0x1e,0);
    }
    break;
  case 5:
    uVar4 = (uint)(byte)param_3[0x10];
    uVar1 = uVar4;
    FUN_0c130d20(6,0x2cc13434,0x2cb9da58,0x2cd4a07c,uVar4);
    if (uVar4 == 0) {
      FUN_0c645c70(0);
    }
    else {
      iStack_c0 = *(int *)(param_3 + 1);
      uStack_bc = *(undefined2 *)(param_3 + 5);
      iStack_9c = FUN_0c64a620(&iStack_c0,1);
      if (iStack_9c == 0) {
        cRam201264cc = '\x01';
        iStack_a0 = 0x100;
        iStack_98 = iStack_9c;
        iStack_94 = iStack_9c;
        iStack_90 = iStack_9c;
        uVar2 = FUN_0c64b180();
        FUN_0c2efe9c(uVar2,&iStack_c0,4,&iStack_a0);
      }
      else {
        FUN_0c130d20(6,0x2cc1344c,0x2cb9da58,0x2cd4a07c,uVar1);
        FUN_0c71a0ac(uRam201264c8,2);
      }
    }
    break;
  case 10:
    uVar2 = FUN_0c2e8f98(param_3);
    FUN_0c130d20(6,0x2cc133c8,0x2cb9da58,0x2cd4a07c,uVar2);
    uVar2 = FUN_0c2e8f98(0x201264ac);
    FUN_0c130d20(6,0x2cc129c8,0x2cb9da58,0x2cd4a07c,uVar2);
    uVar2 = FUN_0c2e8f98(0x201264b8);
    FUN_0c130d20(6,0x2cc129e8,0x2cb9da58,0x2cd4a07c,uVar2);
    if (cRam201264cc != '\0') {
      cRam201264cc = '\0';
      FUN_0c71a0ac(uRam201264c8,2);
    }
    if (cRam201264cd != '\0') {
      cRam201264cd = '\0';
      FUN_0c711180(uRam201264c8,1);
    }
    iVar3 = FUN_0c2ea0f0(0x20126494);
    if (iVar3 == 0) {
      uVar2 = 0x2cb31d9c;
    }
    else {
      uVar2 = FUN_0c2ea110(0x20126494);
    }
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar2,uRam200df324);
    FUN_0c2ea0d0(0x20126494,0x200df324);
    break;
  case 0xb:
    if (cRam201264cc != '\0') {
      cRam201264cc = '\0';
      FUN_0c71a0ac(uRam201264c8,3);
    }
    if (cRam201264cd != '\0') {
      cRam201264cd = '\0';
      FUN_0c711180(uRam201264c8);
    }
    FUN_0c645c70(1);
    break;
  case 0xc:
    uVar2 = FUN_0c2e8f98(param_3);
    FUN_0c130d20(6,0x2cc133c8,0x2cb9da58,0x2cd4a07c,uVar2);
    uVar2 = FUN_0c2e8f98(0x201264a6);
    FUN_0c130d20(6,0x2cc1298c,0x2cb9da58,0x2cd4a07c,uVar2);
    uVar2 = FUN_0c2e8f98(0x201264b2);
    FUN_0c130d20(6,0x2cc129ac,0x2cb9da58,0x2cd4a07c,uVar2);
    iStack_c0 = 0;
    iStack_a0 = 0;
    uVar2 = FUN_0c64b180();
    FUN_0c2ef980(uVar2,1,&iStack_a0,&iStack_c0,&UNK_0c70ada1);
    iVar3 = iStack_a0;
    if ((0 < iStack_c0) && (5 < iStack_c0)) {
      uVar2 = FUN_0c2e8f98(iStack_a0);
      FUN_0c130d20(6,0x2cc133dc,0x2cb9da58,0x2cd4a054,uVar2);
      uVar2 = FUN_0c64b180();
      FUN_0c2effdc(uVar2,iVar3,1);
    }
    if (iStack_a0 != 0) {
      aod_alarm_cb(iStack_a0);
    }
    break;
  case 0xd:
    uVar2 = FUN_0c2e8f98(param_3);
    FUN_0c130d20(6,0x2cc133f0,0x2cb9da58,0x2cd4a07c,uVar2);
    cRam201264a5 = '\x01';
    iVar3 = FUN_0c2e8f28(0x201264b2);
    if ((iVar3 == 0) && (iVar3 = FUN_0c2e8f5c(0x201264b2,param_3), iVar3 != 0)) {
      FUN_0c130d20(6,0x2cc1340c,0x2cb9da58,0x2cd4a07c,uVar2);
      uVar2 = FUN_0c64b180();
      FUN_0c2efe64(uVar2,0x201264b2);
    }
    FUN_0c2e9048(0x201264b2,param_3);
    break;
  case 0xe:
    uVar2 = FUN_0c64b180();
    FUN_0c2efe64(uVar2,param_3);
    break;
  case 0x13:
  case 0x2c:
  case 0x2d:
    if ((((cRam201264a4 == '\x01') && (cRam201264a5 == '\x01')) &&
        (iVar3 = FUN_0c2e8f5c(param_3,0x201264ac), iVar3 == 0)) &&
       (iVar3 = FUN_0c64a620(param_3,1), iVar3 != 0)) {
      FUN_0c64ca9c(param_3);
    }
    break;
  case 0x1a:
    cRam201264a5 = '\x01';
    iStack_a0 = iRam2cd4a20c;
    iStack_9c = CONCAT22(iStack_9c._2_2_,(short)uRam2cd4a210);
    iVar3 = FUN_0c64a390(uRam201264c8,&iStack_a0);
    if (iVar3 != 0) {
      uVar2 = FUN_0c2e8f98(&iStack_a0);
      FUN_0c130d20(6,0x2cc133c8,0x2cb9da58,0x2cd4a07c,uVar2);
      uVar2 = FUN_0c2e8f98(0x201264be);
      FUN_0c130d20(6,0x2cc12a08,0x2cb9da58,0x2cd4a07c,uVar2);
      FUN_0c64af30(&iStack_a0);
      FUN_0c645f00(&iStack_a0);
    }
    break;
  case 0x1b:
  case 0x1c:
    iVar3 = FUN_0c2ea0f0(0x20126494);
    if (iVar3 == 0) {
      uVar2 = 0x2cb31d9c;
    }
    else {
      uVar2 = FUN_0c2ea110(0x20126494);
    }
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar2,uRam200df324);
    FUN_0c2ea0d0(0x20126494,0x200df324);
    FUN_0c646b68(param_2 & 0xff,0);
    break;
  case 0x1e:
    FUN_0c646740(param_3);
    break;
  case 0x23:
    iStack_a0 = iRam2cd4a20c;
    iStack_9c = CONCAT22(iStack_9c._2_2_,(short)uRam2cd4a210);
    iVar3 = FUN_0c64a390(uRam201264c8,&iStack_a0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cc134b4,0x2cb9da58,0x2cd4a07c,uRam201264c8);
    }
    else {
      iVar3 = FUN_0c64ab20(&iStack_a0);
      if (iVar3 == 0) {
        FUN_0c130d20(6,0x2cc1346c,0x2cb9da58,0x2cd4a07c);
      }
      else if ((cRam201264a4 == '\x01') && (cRam201264a5 == '\0')) {
        FUN_0c130d20(6,0x2cc13480,0x2cb9da58,0x2cd4a07c);
      }
      else {
        iVar3 = FUN_0c64a620(&iStack_a0,1);
        if (iVar3 == 0) {
          FUN_0c130d20(6,0x2cc13498,0x2cb9da58,0x2cd4a07c);
          cRam201264cd = 1;
          FUN_0c64af30(&iStack_a0);
          FUN_0c645f00(&iStack_a0);
          return 1;
        }
        FUN_0c130d20(6,0x2cc1344c,0x2cb9da58,0x2cd4a07c);
      }
    }
    iVar3 = FUN_0c2ea0f0(0x20126494);
    if (iVar3 == 0) {
      uVar2 = 0x2cb31d9c;
    }
    else {
      uVar2 = FUN_0c2ea110(0x20126494);
    }
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar2,uRam200df324);
    FUN_0c2ea0d0(0x20126494,0x200df324);
    FUN_0c711180(uRam201264c8,1);
    break;
  case 0x29:
    break;
  }
  return 1;
}


