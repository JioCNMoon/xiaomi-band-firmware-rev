// FUN_0c60bbd4 @ 0xc60bbd4  (thumb)

void FUN_0c60bbd4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uStack_2a8;
  undefined1 auStack_2a4 [4];
  undefined4 uStack_2a0;
  char *pcStack_29c;
  char *pcStack_298;
  int iStack_28c;
  undefined4 uStack_288;
  char cStack_27d;
  undefined1 auStack_278 [64];
  undefined4 *puStack_238;
  int iStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  undefined4 auStack_228 [129];
  
  iVar3 = 1;
  iVar10 = 1;
  while (iVar9 = iVar3, iVar3 = FUN_0c6118a4(param_2,iVar9,&puStack_238), iVar3 != 0) {
    iVar3 = iVar9 << 1;
    iVar10 = iVar9;
  }
  if (iVar10 < iVar9) {
    do {
      while( true ) {
        iVar3 = (iVar9 + iVar10) / 2;
        iVar4 = FUN_0c6118a4(param_2,iVar3,&puStack_238);
        if (iVar4 != 0) break;
        iVar9 = iVar3;
        if (iVar3 <= iVar10) goto LAB_0c60bc30;
      }
      iVar10 = iVar3 + 1;
    } while (iVar10 < iVar9);
  }
LAB_0c60bc30:
  puStack_238 = auStack_228;
  if ((iVar9 + -1) - param_4 < 0x16) {
    iVar3 = -1;
  }
  else {
    iVar3 = 10;
  }
  iStack_234 = 0x200;
  iStack_230 = 0;
  uStack_22c = param_1;
  if (param_3 == 0) {
    puVar6 = auStack_228;
  }
  else {
    uVar5 = func_0x0c4c85b0(param_3);
    if (uVar5 == 0) {
      iStack_230 = 1;
      puVar6 = auStack_228;
    }
    else {
      if (uVar5 < 0x201) {
        puVar6 = auStack_228;
      }
      else {
        puVar6 = (undefined4 *)FUN_0c60ba28(&puStack_238,uVar5,0xffffffff);
      }
      func_0x0c4c8db0(puVar6,param_3,uVar5);
      iStack_230 = iStack_230 + uVar5;
      if (iStack_234 == iStack_230) {
        FUN_0c60ba28(&puStack_238,1,0xffffffff);
      }
      puVar6 = (undefined4 *)((int)puStack_238 + iStack_230);
      iStack_230 = iStack_230 + 1;
    }
    *(undefined1 *)puVar6 = 10;
    if ((uint)(iStack_234 - iStack_230) < 0x10) {
      puVar6 = (undefined4 *)FUN_0c60ba28(&puStack_238,0x10,0xffffffff);
    }
    else {
      puVar6 = (undefined4 *)((int)puStack_238 + iStack_230);
    }
  }
  puVar6[1] = uRam2cc04a48;
  *puVar6 = uRam2cc04a44;
  puVar6[2] = uRam2cc04a4c;
  puVar6[3] = uRam2cc04a50;
  iStack_230 = iStack_230 + 0x10;
  while (iVar10 = FUN_0c6118a4(param_2,param_4,auStack_2a4), iVar10 != 0) {
    while (param_4 = param_4 + 1, iVar3 == 0) {
      iVar3 = ((iVar9 + -1) - param_4) + -10;
      FUN_0c609e7c(param_1,0x2cc04a58,iVar3);
      uVar8 = uStack_22c;
      uVar7 = FUN_0c609a48(uStack_22c,0xffffffff,&uStack_2a8);
      if ((uint)(iStack_234 - iStack_230) < uStack_2a8) {
        iVar10 = FUN_0c60ba28(&puStack_238,uStack_2a8,0xfffffffe);
      }
      else {
        iVar10 = (int)puStack_238 + iStack_230;
      }
      func_0x0c4c8db0(iVar10,uVar7,uStack_2a8);
      iStack_230 = iStack_230 + uStack_2a8;
      FUN_0c6090bc(uVar8,0xfffffffe);
      param_4 = param_4 + iVar3;
      iVar3 = -1;
      iVar10 = FUN_0c6118a4(param_2,param_4,auStack_2a4);
      if (iVar10 == 0) goto LAB_0c60bd40;
    }
    FUN_0c611b10(param_2,0x2cc04a74,auStack_2a4);
    if (iStack_28c < 1) {
      FUN_0c609e7c(param_1,0x2cc04a7c,auStack_278);
    }
    else {
      FUN_0c609e7c(param_1,0x2cc04a88,auStack_278);
    }
    uVar8 = uStack_22c;
    uVar7 = FUN_0c609a48(uStack_22c,0xffffffff,&uStack_2a8);
    if ((uint)(iStack_234 - iStack_230) < uStack_2a8) {
      iVar10 = FUN_0c60ba28(&puStack_238,uStack_2a8,0xfffffffe);
    }
    else {
      iVar10 = (int)puStack_238 + iStack_230;
    }
    func_0x0c4c8db0(iVar10,uVar7,uStack_2a8);
    iStack_230 = iStack_230 + uStack_2a8;
    FUN_0c6090bc(uVar8,0xfffffffe);
    iVar10 = FUN_0c60b6bc(param_1,auStack_2a4);
    if (iVar10 == 0) {
      if (*pcStack_29c == '\0') {
        if (*pcStack_298 == 'm') {
          FUN_0c609e20(param_1,0x2cc04ab0);
        }
        else if (*pcStack_298 == 'C') {
          FUN_0c609e20(param_1,0x2cc80cbc);
        }
        else {
          FUN_0c609e7c(param_1,0x2cc04abc,auStack_278,uStack_288);
        }
      }
      else {
        FUN_0c609e7c(param_1,0x2cc04aa8,pcStack_29c,uStack_2a0);
      }
    }
    else {
      uVar8 = FUN_0c609a48(param_1,0xffffffff,0);
      FUN_0c609e7c(param_1,0x2cc04a98,uVar8);
      FUN_0c609128(param_1,0xfffffffe,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
    }
    uVar8 = uStack_22c;
    uVar7 = FUN_0c609a48(uStack_22c,0xffffffff,&uStack_2a8);
    if ((uint)(iStack_234 - iStack_230) < uStack_2a8) {
      iVar10 = FUN_0c60ba28(&puStack_238,uStack_2a8,0xfffffffe);
    }
    else {
      iVar10 = (int)puStack_238 + iStack_230;
    }
    func_0x0c4c8db0(iVar10,uVar7,uStack_2a8);
    iStack_230 = iStack_230 + uStack_2a8;
    FUN_0c6090bc(uVar8,0xfffffffe);
    if (cStack_27d != '\0') {
      if ((uint)(iStack_234 - iStack_230) < 0x14) {
        puVar6 = (undefined4 *)FUN_0c60ba28(&puStack_238,0x14,0xffffffff);
      }
      else {
        puVar6 = (undefined4 *)((int)puStack_238 + iStack_230);
      }
      uVar1 = uRam2cc04adc;
      uVar7 = uRam2cc04ad8;
      uVar8 = uRam2cc04ad4;
      *puVar6 = uRam2cc04ad0;
      uVar2 = uRam2cc04ae0;
      puVar6[1] = uVar8;
      puVar6[2] = uVar7;
      puVar6[3] = uVar1;
      puVar6[4] = uVar2;
      iStack_230 = iStack_230 + 0x14;
    }
    iVar3 = iVar3 + -1;
  }
LAB_0c60bd40:
  uVar8 = uStack_22c;
  FUN_0c609ddc(uStack_22c,puStack_238,iStack_230);
  if (puStack_238 != auStack_228) {
    FUN_0c60921c(uVar8,0xffffffff,0xfffffffd);
    FUN_0c6090bc(uVar8,0xfffffffd);
  }
  return;
}


