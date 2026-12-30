// FUN_0c4b4978 @ 0xc4b4978  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c4b4978(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  uint uStack_270;
  undefined4 uStack_268;
  int iStack_264;
  char cStack_260;
  undefined4 auStack_228 [3];
  undefined4 uStack_21c;
  
  FUN_0c981584(0x2a,2,1);
  FUN_0c4b40dc(0);
  func_0x0c4c83f8(uRam201136d8,0);
  func_0x0c4c93c0(uRam201136d8,0);
  FUN_0c4b4414();
  FUN_0c4b5b84();
  if (iRam201136d0 != 0) {
    func_0x0c4c8de8();
    iRam201136d0 = 0;
  }
  if (cRam201137ba == '\0') {
    pcVar5 = (char *)0x2cd263ac;
    cRam201137ba = '\x01';
    pcVar8 = &cRam201137bc;
    do {
      while( true ) {
        uVar4 = *(undefined4 *)(pcVar5 + 4);
        iVar7 = FUN_0c31adb0(uVar4,&uStack_268,0x2cb31d9c);
        FUN_0c130d20(6,0x2cbaf7f4,0x2cb3b960,0x2cd263a0,uVar4,&uStack_268);
        cVar1 = *pcVar5;
        if (cVar1 != 'r') break;
        iVar7 = FUN_0c3ff5c0();
        if ((iVar7 == 0) || ((uStack_268 == 0x45555254 && ((char)iStack_264 == '\0')))) {
          uVar2 = 0x72;
LAB_0c4b4e4a:
          FUN_0c130d20(6,0x2cbaf814,0x2cb3b960,0x2cd263a0,uVar2,1);
          goto LAB_0c4b4e56;
        }
        FUN_0c130d20(6,0x2cbaf814,0x2cb3b960,0x2cd263a0,0x72,0xffffffff);
LAB_0c4b4e0a:
        pcVar5 = pcVar5 + 8;
        cRam200d4649 = '\0';
        *pcVar8 = '\0';
        pcVar8 = pcVar8 + 1;
        if (pcVar5 == (char *)0x2cd263e4) goto LAB_0c4b4e82;
      }
      if (cVar1 == 'n') {
        uVar2 = 0x6e;
        goto LAB_0c4b4e4a;
      }
      FUN_0c130d20(6,0x2cbaf814,0x2cb3b960,0x2cd263a0,cVar1,iVar7);
      if (iVar7 < 1) goto LAB_0c4b4e0a;
LAB_0c4b4e56:
      if (uStack_268 == 0x2c302c30) {
        if ((short)iStack_264 == 0x30) goto LAB_0c4b4e0a;
        bVar9 = false;
      }
      else {
        bVar9 = uStack_268 == 0x30302e30;
      }
      if ((((bVar9) && (iStack_264 == 0x30303030)) && (cStack_260 == '\0')) ||
         (iVar7 = func_0x0c4c9518(&uStack_268,0x2cbaf840), iVar7 == 0)) goto LAB_0c4b4e0a;
      pcVar5 = pcVar5 + 8;
      *pcVar8 = '\x01';
      pcVar8 = pcVar8 + 1;
    } while (pcVar5 != (char *)0x2cd263e4);
LAB_0c4b4e82:
    FUN_0c31adb0(0x2cb3ecd8,0x20113808,0x2cb88ea8);
    FUN_0c31adb0(0x2cb5d41c,0x201137e8,0x2cb88ea8);
    FUN_0c31adb0(0x2cb87f70,&iRam20113828,0x2cb88ea8);
    if (((iRam20113828 != 0x4c4c554e) || (cRam2011382c != '\0')) && ((char)iRam20113828 != '\0')) {
      piVar6 = &iRam20113828;
      do {
        uVar2 = FUN_0c12432c();
        *(undefined1 *)piVar6 = uVar2;
        piVar6 = (int *)((int)piVar6 + 1);
      } while (*(char *)piVar6 != '\0');
    }
    FUN_0c31adb0(0x2cbaf85c,&iRam20113848,0x2cb64cb4);
    if ((iRam20113848 != 0x412f4e) && ((char)iRam20113848 != '\0')) {
      piVar6 = &iRam20113848;
      do {
        uVar2 = FUN_0c12432c();
        *(undefined1 *)piVar6 = uVar2;
        piVar6 = (int *)((int)piVar6 + 1);
      } while (*(char *)piVar6 != '\0');
    }
    func_0x0c4c8980(auStack_228,0,0x40);
    FUN_0c31adb0(0x2cb86324,auStack_228,0x2cb88ea8);
    uRam201138c8 = 0x412f4e;
    uRam20113868 = 0x412f4e;
    uRam20113888 = 0x412f4e;
    uRam201138e8 = 0x412f4e;
    uRam201138a8 = 0x412f4e;
    FUN_0c31adb0(0x2cb5d3e8,&uRam201138c8,0x2cb88ea8);
    uRam201137e4 = FUN_0c9ae6a8();
    FUN_0c981450(10,&UNK_0c574965,0);
    FUN_0c31adb0(0x2cbaf870,0x20113948,0x2cb88ea8);
    FUN_0c31adb0(0x2cbaf880,0x201137c3,0x2cb88ea8);
    uRam20113928 = 0x412f4e;
    uRam20113968 = 0x412f4e;
    uRam201139a8 = 0x412f4e;
  }
  if (param_1 != (undefined4 *)0x0) {
    uRam201137e4 = *param_1;
  }
  FUN_0c130d20(6,0x2cbaf890,0x2cb3b960,0x2cd263a0,cRam201137bc,cRam201137bd,cRam201137be,
               cRam201137bf,cRam201137c0,cRam201137c1,cRam201137c2);
  FUN_0c130d20(6,0x2cbaf8dc,0x2cb3b960,0x2cd263a0,0x201137c3);
  FUN_0c130d20(6,0x2cbaf8f0,0x2cb3b960,0x2cd263a0,uRam201137e4);
  FUN_0c130d20(6,0x2cbaf908,0x2cb3b960,0x2cd263a0,0x201137e8);
  FUN_0c130d20(6,0x2cbaf91c,0x2cb3b960,0x2cd263a0,0x20113808);
  FUN_0c130d20(6,0x2cbaf930,0x2cb3b960,0x2cd263a0,&iRam20113828);
  FUN_0c130d20(6,0x2cbaf948,0x2cb3b960,0x2cd263a0,&uRam201138c8);
  FUN_0c130d20(6,0x2cbaf95c,0x2cb3b960,0x2cd263a0,0x20113948);
  FUN_0c130d20(6,0x2cbaf970,0x2cb3b960,0x2cd263a0,0x20113988);
  if (cRam200d4649 == '\0') {
    auStack_228[0] = uRam2cbaf994;
    auStack_228[1] = uRam2cbaf998;
    auStack_228[2] = uRam2cbaf99c;
    uStack_21c = CONCAT22(uStack_21c._2_2_,(short)uRam2cbaf9a0);
    if (cRam201137bc == '\0') {
      FUN_0c12a8bc((int)&uStack_21c + 1,499,0x2cbaf9a4,0x61);
      iVar7 = 0x15;
    }
    else {
      iVar7 = 0xd;
    }
    if (cRam201137bd == '\0') {
      FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cbaf9a4,0x62);
      iVar7 = iVar7 + 8;
    }
    if (cRam201137be == '\0') {
      FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cbaf9a4,99);
      iVar7 = iVar7 + 8;
    }
    if (cRam201137bf == '\0') {
      FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cbaf9a4,0x68);
      iVar7 = iVar7 + 8;
    }
    if (cRam201137c0 == '\0') {
      FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cbaf9a4,0x6e);
      iVar7 = iVar7 + 8;
    }
    if (cRam201137c1 == '\0') {
      FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cbaf9a4,0x72);
      iVar7 = iVar7 + 8;
    }
    if (cRam201137c2 == '\0') {
      FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cbaf9a4,0x76);
      iVar7 = iVar7 + 8;
    }
    FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cb417c4,0x2cb4cf4c);
    iVar7 = iVar7 + 2;
  }
  else {
    iVar7 = 0xf;
    auStack_228[0] = uRam2cbaf984;
    auStack_228[1] = uRam2cbaf988;
    auStack_228[2] = uRam2cbaf98c;
    uStack_21c = uRam2cbaf990;
  }
  uVar4 = uRam201137e4;
  uVar3 = FUN_0c3ff490();
  FUN_0c12a8bc((int)auStack_228 + iVar7,0x200 - iVar7,0x2cbaf9b0,0x201137c3,uVar4,0x201137e8,0x20113808,
     &iRam20113828,&iRam20113848,&uRam20113868,&uRam20113888,&uRam201138a8,&uRam201138c8,
     &uRam201138e8,&uRam20113928,0x20113948,&uRam20113968,uVar3,&uRam201139a8);
  uVar4 = func_0x0c4c85b0(auStack_228);
  FUN_0c130d20(6,0x2cbafa04,0x2cb3b960,0x2cd263a0,uVar4,auStack_228);
  if (iRam201136d4 != 0) {
    func_0x0c4c8de8();
    iRam201136d4 = 0;
  }
  func_0x0c4c8a30(uRam201136d8);
  iRam201136d0 = 0;
  uVar3 = func_0x0c4c8f30(uRam201136d8);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8d60(uVar3,0x2cb24eb8,0x2cbafa20,uRam201137e4);
  func_0x0c4c9188(uVar3,2,0,0x41);
  uVar3 = func_0x0c4c81e0(uRam201136d8,0);
  func_0x0c4c8628(uVar3,0x14e);
  func_0x0c4c9188(uVar3,2,0,0x84);
  func_0x0c4c89c0(uVar3,0,0);
  func_0x0c4c7c60(uVar3,0,0);
  func_0x0c4c80a0(uVar3,0,0);
  func_0x0c4c93c0(uVar3,0,0);
  func_0x0c4c8500(uVar3,0x1c,0);
  func_0x0c4c8cb8(uVar3,0xffffff,0);
  uStack_270 = uStack_270 & 0xff000000;
  uVar3 = func_0x0c4c90f0(uVar3);
  func_0x0c4c83e8(uVar3,0x138);
  func_0x0c4c8560(uVar3,uStack_270);
  func_0x0c4c8198(uVar3,0xffffff);
  func_0x0c4c9188(uVar3,9,0,0);
  func_0x0c4c7a58(uVar3,auStack_228,uVar4);
  func_0x0c4c7b10(uVar3,uStack_270,0);
  func_0x0c4c8770(uVar3,0,0);
  uVar4 = func_0x0c4c81e0(uRam201136d8,0);
  func_0x0c4c8628(uVar4,0x50);
  func_0x0c4c83f8(uVar4,0,0);
  func_0x0c4c89c0(uVar4,0,0);
  func_0x0c4c7c60(uVar4,0,0);
  func_0x0c4c80a0(uVar4,0,0);
  func_0x0c4c93c0(uVar4,0,0);
  func_0x0c4c8770(uVar4,0,0);
  func_0x0c4c91b0(uVar4,0x10);
  func_0x0c4c8960(uVar4,2);
  func_0x0c4c83f0(uVar4,&UNK_0c574959,4,0);
  func_0x0c4c9188(uVar4,6,0,0);
  uStack_268 = CONCAT13(uStack_268._3_1_,0xffffff);
  func_0x0c4c8cb8(uVar4,uStack_268,0);
  FUN_0c4b3a98(uRam201136dc);
  return;
}


