// FUN_0c5d9130 @ 0xc5d9130  (thumb)

void FUN_0c5d9130(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uStack_3a0;
  int iStack_39c;
  int iStack_398;
  undefined4 uStack_394;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 uStack_380;
  undefined1 uStack_37f;
  undefined2 uStack_37e;
  int aiStack_37c [2];
  undefined4 uStack_374;
  undefined4 uStack_364;
  int iStack_34c;
  undefined2 auStack_348 [127];
  undefined1 uStack_249;
  char cStack_248;
  int iStack_244;
  undefined2 auStack_240 [127];
  undefined1 uStack_141;
  char cStack_140;
  int iStack_13c;
  undefined1 auStack_138 [216];
  undefined1 auStack_60 [36];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  func_0x0c596e18(auStack_138,0,0x110);
  FUN_0c5d86d0(param_1,param_2,auStack_138);
  func_0x0c596e18(aiStack_37c,0,0x34);
  iVar1 = FUN_0cac6220(auStack_60,aiStack_37c);
  uStack_37e = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (iVar1 == 3) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -4;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  uStack_37f = (undefined1)iVar1;
  uVar2 = FUN_0caa6394((float)(longlong)aiStack_37c[0] / 10000.0);
  uStack_380 = iStack_34c == 1;
  puVar8 = auStack_240;
  uStack_384 = uStack_364;
  uStack_388 = uStack_374;
  uStack_38c = uVar2;
  func_0x0c596e18(auStack_348,0,0x108);
  func_0x0c596e18(puVar8,0,0x108);
  cStack_140 = '\x01';
  uVar3 = FUN_0ca46938(auStack_348,0xff,0x2cc355d4,param_2[0xc]);
  if (0xffU - iStack_244 <= uVar3) goto LAB_0c5d922e;
  iVar4 = iStack_244 + uVar3;
  if (cStack_248 == '\0') {
    if (1 < 0xffU - iVar4) {
      iStack_244 = iVar4 + 1;
      *(undefined2 *)((int)auStack_348 + iVar4) = 0x2c;
      iVar4 = iVar4 + 1;
      goto LAB_0c5d964c;
    }
LAB_0c5d936e:
    iStack_244 = 0xff;
    uStack_249 = 1;
    if (cStack_140 == '\0') goto LAB_0c5d9388;
LAB_0c5d95fc:
    cStack_140 = '\0';
    iVar4 = iStack_13c;
LAB_0c5d939c:
    uVar3 = FUN_0ca46938((int)puVar8 + iVar4,0xff - iVar4,0x2cc355d4,param_2[2]);
    if (uVar3 < 0xffU - iStack_13c) {
      iVar4 = iStack_13c + uVar3;
      if (cStack_140 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d94ec;
        iStack_13c = iVar4 + 1;
        *(undefined2 *)((int)puVar8 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_140 = '\0';
        iStack_13c = iVar4;
      }
      uVar3 = FUN_0ca46938((int)puVar8 + iVar4,0xff - iVar4,0x2cc355d4,param_2[3]);
      if (0xffU - iStack_13c <= uVar3) goto LAB_0c5d94a0;
      iVar4 = iStack_13c + uVar3;
      if (cStack_140 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d94ec;
        iStack_13c = iVar4 + 1;
        *(undefined2 *)((int)puVar8 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_140 = '\0';
        iStack_13c = iVar4;
      }
      uVar3 = FUN_0ca46938((int)puVar8 + iVar4,0xff - iVar4,0x2cc355d4,param_2[4]);
      if (0xffU - iStack_13c <= uVar3) goto LAB_0c5d94a0;
      iVar4 = iStack_13c + uVar3;
      if (cStack_140 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d94ec;
        iStack_13c = iVar4 + 1;
        *(undefined2 *)((int)puVar8 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_140 = '\0';
        iStack_13c = iVar4;
      }
      uVar3 = FUN_0ca46938((int)puVar8 + iVar4,0xff - iVar4,0x2cc355d4,param_2[5]);
      if (0xffU - iStack_13c <= uVar3) goto LAB_0c5d94a0;
      iStack_13c = iStack_13c + uVar3;
      uVar3 = 0xff - iStack_13c;
      if (cStack_140 != '\0') goto LAB_0c5d94b4;
      if (uVar3 < 2) goto LAB_0c5d94ec;
      iVar4 = iStack_13c + 1;
      uVar3 = 0xff - iVar4;
      puVar7 = (undefined2 *)((int)puVar8 + iStack_13c);
      iStack_13c = iVar4;
      *puVar7 = 0x2c;
    }
    else {
LAB_0c5d94a0:
      uStack_141 = 1;
      iStack_13c = 0xff;
      if (cStack_140 == '\0') goto LAB_0c5d94ec;
      uVar3 = 0;
LAB_0c5d94b4:
      cStack_140 = '\0';
      iVar4 = iStack_13c;
    }
    uVar3 = FUN_0ca46938((int)puVar8 + iVar4,uVar3,0x2cca9584,*(undefined2 *)(param_2 + 7));
    if (uVar3 < 0xffU - iStack_13c) {
      iVar4 = iStack_13c + uVar3;
      if (cStack_140 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d94ec;
        iStack_13c = iVar4 + 1;
        *(undefined2 *)((int)puVar8 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_140 = '\0';
        iStack_13c = iVar4;
      }
      uVar3 = FUN_0ca46938((int)puVar8 + iVar4,0xff - iVar4,0x2cca9584,
                           *(undefined2 *)((int)param_2 + 0x1e));
      if (0xffU - iStack_13c <= uVar3) goto LAB_0c5d9606;
      iVar4 = iStack_13c + uVar3;
      if (cStack_140 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d94ec;
        iStack_13c = iVar4 + 1;
        *(undefined2 *)((int)puVar8 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_140 = '\0';
        iStack_13c = iVar4;
      }
      uVar3 = FUN_0ca46938((int)puVar8 + iVar4,0xff - iVar4,0x2cca9584,*(undefined2 *)(param_2 + 8))
      ;
      if (0xffU - iStack_13c <= uVar3) goto LAB_0c5d9606;
      iVar4 = iStack_13c + uVar3;
      if (cStack_140 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d94ec;
        iStack_13c = iVar4 + 1;
        *(undefined2 *)((int)puVar8 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_140 = '\0';
        iStack_13c = iVar4;
      }
      uVar3 = FUN_0ca46938((int)puVar8 + iVar4,0xff - iVar4,0x2cca9584,
                           *(undefined2 *)((int)param_2 + 0x22));
      if (0xffU - iStack_13c <= uVar3) goto LAB_0c5d9606;
      iStack_13c = iStack_13c + uVar3;
      uVar3 = 0xff - iStack_13c;
      if (cStack_140 != '\0') goto LAB_0c5d961e;
      if (uVar3 < 2) goto LAB_0c5d94ec;
      iVar4 = iStack_13c + 1;
      uVar3 = 0xff - iVar4;
      puVar7 = (undefined2 *)((int)puVar8 + iStack_13c);
      iStack_13c = iVar4;
      *puVar7 = 0x2c;
    }
    else {
LAB_0c5d9606:
      uStack_141 = 1;
      iStack_13c = 0xff;
      if (cStack_140 == '\0') goto LAB_0c5d94ec;
      uVar3 = 0;
LAB_0c5d961e:
      cStack_140 = '\0';
      iVar4 = iStack_13c;
    }
    uVar3 = FUN_0ca46938((int)puVar8 + iVar4,uVar3,0x2cc355d4,param_2[6]);
    if (uVar3 < 0xffU - iStack_13c) {
      iStack_13c = iStack_13c + uVar3;
      goto LAB_0c5d94f8;
    }
  }
  else {
    cStack_248 = '\0';
    iStack_244 = iVar4;
LAB_0c5d964c:
    uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,0xff - iVar4,0x2cc355d4,param_2[0xd]);
    if (uVar3 < 0xffU - iStack_244) {
      iVar4 = iStack_244 + uVar3;
      if (cStack_248 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d936e;
        iStack_244 = iVar4 + 1;
        *(undefined2 *)((int)auStack_348 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_248 = '\0';
        iStack_244 = iVar4;
      }
      uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,0xff - iVar4,0x2cc355d4,param_2[0xe]);
      if (0xffU - iStack_244 <= uVar3) goto LAB_0c5d922e;
      iVar4 = iStack_244 + uVar3;
      if (cStack_248 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d936e;
        iStack_244 = iVar4 + 1;
        *(undefined2 *)((int)auStack_348 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_248 = '\0';
        iStack_244 = iVar4;
      }
      uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,0xff - iVar4,0x2cc355d4,param_2[0xf]);
      if (0xffU - iStack_244 <= uVar3) goto LAB_0c5d922e;
      iStack_244 = iStack_244 + uVar3;
      uVar3 = 0xff - iStack_244;
      if (cStack_248 != '\0') goto LAB_0c5d9246;
      if (uVar3 < 2) goto LAB_0c5d936e;
      iVar4 = iStack_244 + 1;
      puVar7 = (undefined2 *)((int)auStack_348 + iStack_244);
      iStack_244 = iVar4;
      *puVar7 = 0x2c;
      uVar3 = 0xff - iVar4;
    }
    else {
LAB_0c5d922e:
      uStack_249 = 1;
      iStack_244 = 0xff;
      if (cStack_248 == '\0') goto LAB_0c5d936e;
      uVar3 = 0;
LAB_0c5d9246:
      cStack_248 = '\0';
      iVar4 = iStack_244;
    }
    uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,uVar3,0x2cca9584,*(undefined2 *)(param_2 + 0x11));
    if (uVar3 < 0xffU - iStack_244) {
      iVar4 = iStack_244 + uVar3;
      if (cStack_248 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d936e;
        iStack_244 = iVar4 + 1;
        *(undefined2 *)((int)auStack_348 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_248 = '\0';
        iStack_244 = iVar4;
      }
      uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,0xff - iVar4,0x2cca9584,
                           *(undefined2 *)((int)param_2 + 0x46));
      if (0xffU - iStack_244 <= uVar3) goto LAB_0c5d95ae;
      iVar4 = iStack_244 + uVar3;
      if (cStack_248 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d936e;
        iStack_244 = iVar4 + 1;
        *(undefined2 *)((int)auStack_348 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_248 = '\0';
        iStack_244 = iVar4;
      }
      uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,0xff - iVar4,0x2cca9584,
                           *(undefined2 *)(param_2 + 0x12));
      if (0xffU - iStack_244 <= uVar3) goto LAB_0c5d95ae;
      iVar4 = iStack_244 + uVar3;
      if (cStack_248 == '\0') {
        if (0xffU - iVar4 < 2) goto LAB_0c5d936e;
        iStack_244 = iVar4 + 1;
        *(undefined2 *)((int)auStack_348 + iVar4) = 0x2c;
        iVar4 = iVar4 + 1;
      }
      else {
        cStack_248 = '\0';
        iStack_244 = iVar4;
      }
      uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,0xff - iVar4,0x2cca9584,
                           *(undefined2 *)((int)param_2 + 0x4a));
      if (0xffU - iStack_244 <= uVar3) goto LAB_0c5d95ae;
      iStack_244 = iStack_244 + uVar3;
      uVar3 = 0xff - iStack_244;
      if (cStack_248 != '\0') goto LAB_0c5d95c6;
      if (uVar3 < 2) goto LAB_0c5d936e;
      iVar4 = iStack_244 + 1;
      puVar7 = (undefined2 *)((int)auStack_348 + iStack_244);
      iStack_244 = iVar4;
      *puVar7 = 0x2c;
      uVar3 = 0xff - iVar4;
    }
    else {
LAB_0c5d95ae:
      uStack_249 = 1;
      iStack_244 = 0xff;
      if (cStack_248 == '\0') goto LAB_0c5d936e;
      uVar3 = 0;
LAB_0c5d95c6:
      cStack_248 = '\0';
      iVar4 = iStack_244;
    }
    uVar3 = FUN_0ca46938((int)auStack_348 + iVar4,uVar3,0x2cc355d4,param_2[0x10]);
    if (0xffU - iStack_244 <= uVar3) goto LAB_0c5d936e;
    iStack_244 = iStack_244 + uVar3;
    if (cStack_140 != '\0') goto LAB_0c5d95fc;
LAB_0c5d9388:
    if (1 < 0xffU - iStack_13c) {
      iVar4 = iStack_13c + 1;
      puVar7 = (undefined2 *)((int)puVar8 + iStack_13c);
      iStack_13c = iVar4;
      *puVar7 = 0x2c;
      goto LAB_0c5d939c;
    }
  }
LAB_0c5d94ec:
  iStack_13c = 0xff;
  uStack_141 = 1;
LAB_0c5d94f8:
  uStack_3a0 = 0;
  iStack_39c = 0;
  iStack_398 = 0;
  uStack_394 = 0;
  FUN_0ca61a5c(1,&uStack_3a0);
  puVar7 = auStack_348;
  uVar3 = iStack_398 / 1000000;
  iVar4 = uStack_3a0 * 1000 + uVar3;
  iVar5 = ((iStack_39c +
           ((((iStack_39c << 5 | uStack_3a0 >> 0x1b) - iStack_39c) -
            (uint)(uStack_3a0 * 0x20 < uStack_3a0)) * 4 | uStack_3a0 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_3a0 * 0x7c,uStack_3a0)) * 8 | uStack_3a0 * 0x7d >> 0x1d) +
          ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_3a0 * 1000,uVar3);
  uVar6 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  FUN_0c5a24ac(*(undefined4 *)(param_1 + 4),0,0x2cc3d510);
  FUN_0c5d8e94(param_1,aiStack_37c,&uStack_38c,auStack_138,iVar4,iVar5,uVar6,uStack_3c,uStack_38,
               uStack_34,puVar7,puVar8,uVar2,iVar1,uStack_364,uStack_374);
  return;
}


