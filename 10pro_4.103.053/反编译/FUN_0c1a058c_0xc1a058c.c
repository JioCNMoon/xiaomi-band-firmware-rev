// FUN_0c1a058c @ 0xc1a058c  (thumb)

void FUN_0c1a058c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2a4 [4];
  undefined4 uStack_2a0;
  char *pcStack_29c;
  char *pcStack_298;
  int iStack_28c;
  undefined4 uStack_288;
  char cStack_27d;
  undefined1 auStack_278 [64];
  undefined1 *puStack_238;
  int iStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  iVar1 = 1;
  iVar7 = 1;
  while (iVar6 = iVar1, iVar1 = FUN_0c1a5a10(param_2,iVar6,&puStack_238), iVar1 != 0) {
    iVar1 = iVar6 << 1;
    iVar7 = iVar6;
  }
  if (iVar7 < iVar6) {
    do {
      while( true ) {
        iVar5 = (iVar7 + iVar6) / 2;
        iVar1 = FUN_0c1a5a10(param_2,iVar5,&puStack_238);
        if (iVar1 != 0) break;
        iVar6 = iVar5;
        if (iVar5 <= iVar7) goto LAB_0c1a05e6;
      }
      iVar7 = iVar5 + 1;
    } while (iVar7 < iVar6);
  }
LAB_0c1a05e6:
  puStack_238 = auStack_228;
  if ((iVar6 + -1) - param_4 < 0x16) {
    iVar1 = -1;
  }
  else {
    iVar1 = 10;
  }
  iStack_234 = 0x200;
  iStack_230 = 0;
  uStack_22c = param_1;
  if (param_3 != 0) {
    uVar2 = func_0x0c5975d8(param_3);
    if (uVar2 != 0) {
      if ((uint)(iStack_234 - iStack_230) < uVar2) {
        puVar3 = (undefined1 *)FUN_0c19fd74(&puStack_238,uVar2,0xffffffff);
      }
      else {
        puVar3 = puStack_238 + iStack_230;
      }
      func_0x0c595e30(puVar3,param_3,uVar2);
      iStack_230 = iStack_230 + uVar2;
    }
    if (iStack_234 == iStack_230) {
      FUN_0c19fd74(&puStack_238,1,0xffffffff);
    }
    puStack_238[iStack_230] = 10;
    iStack_230 = iStack_230 + 1;
  }
  uVar2 = func_0x0c5975d8(0x2cbbcdd8);
  if (uVar2 != 0) {
    if ((uint)(iStack_234 - iStack_230) < uVar2) {
      puVar3 = (undefined1 *)FUN_0c19fd74(&puStack_238,uVar2,0xffffffff);
    }
    else {
      puVar3 = puStack_238 + iStack_230;
    }
    func_0x0c595e30(puVar3,0x2cbbcdd8,uVar2);
    iStack_230 = iStack_230 + uVar2;
  }
  while (iVar7 = FUN_0c1a5a10(param_2,param_4,auStack_2a4), iVar7 != 0) {
    while (param_4 = param_4 + 1, iVar1 == 0) {
      iVar1 = ((iVar6 + -1) - param_4) + -10;
      FUN_0c19e1b0(param_1,0x2cbbcdec,iVar1);
      FUN_0c1a0534(&puStack_238);
      param_4 = param_4 + iVar1;
      iVar1 = -1;
      iVar7 = FUN_0c1a5a10(param_2,param_4,auStack_2a4);
      if (iVar7 == 0) goto LAB_0c1a06a6;
    }
    FUN_0c1a5c80(param_2,0x2cbbce08,auStack_2a4);
    if (iStack_28c < 1) {
      FUN_0c19e1b0(param_1,0x2cbbce10,auStack_278);
    }
    else {
      FUN_0c19e1b0(param_1,0x2cbbce1c,auStack_278);
    }
    FUN_0c1a0534(&puStack_238);
    iVar7 = FUN_0c19fa08(param_1,auStack_2a4);
    if (iVar7 == 0) {
      if (*pcStack_29c == '\0') {
        if (*pcStack_298 == 'm') {
          FUN_0c19e154(param_1,0x2cbbce44);
        }
        else if (*pcStack_298 == 'C') {
          FUN_0c19e154(param_1,0x2cd72bec);
        }
        else {
          FUN_0c19e1b0(param_1,0x2cbbce50,auStack_278,uStack_288);
        }
      }
      else {
        FUN_0c19e1b0(param_1,0x2cbbce3c,pcStack_29c,uStack_2a0);
      }
    }
    else {
      uVar4 = FUN_0c19dd60(param_1,0xffffffff,0);
      FUN_0c19e1b0(param_1,0x2cbbce2c,uVar4);
      FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    FUN_0c1a0534(&puStack_238);
    if ((cStack_27d != '\0') && (uVar2 = func_0x0c5975d8(0x2cbbce64), uVar2 != 0)) {
      if ((uint)(iStack_234 - iStack_230) < uVar2) {
        puVar3 = (undefined1 *)FUN_0c19fd74(&puStack_238,uVar2,0xffffffff);
      }
      else {
        puVar3 = puStack_238 + iStack_230;
      }
      func_0x0c595e30(puVar3,0x2cbbce64,uVar2);
      iStack_230 = iStack_230 + uVar2;
    }
    iVar1 = iVar1 + -1;
  }
LAB_0c1a06a6:
  uVar4 = uStack_22c;
  FUN_0c19e110(uStack_22c,puStack_238,iStack_230);
  if (puStack_238 != auStack_228) {
    FUN_0c19d524(uVar4,0xffffffff,0xfffffffd);
    FUN_0c19d3c4(uVar4,0xfffffffd);
  }
  return;
}


