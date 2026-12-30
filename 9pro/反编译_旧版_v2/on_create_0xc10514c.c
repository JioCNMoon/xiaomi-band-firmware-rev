// on_create @ 0xc10514c  (thumb)

void on_create(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2a4 [4];
  undefined4 uStack_2a0;
  char *pcStack_29c;
  char *pcStack_298;
  int iStack_28c;
  undefined4 uStack_288;
  char cStack_27d;
  char acStack_278 [64];
  undefined1 *puStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  iVar1 = 1;
  iVar7 = 1;
  while (iVar2 = iVar1, iVar1 = func_0x0c0f7e52(param_2,iVar2,&puStack_238), iVar1 != 0) {
    iVar1 = iVar2 << 1;
    iVar7 = iVar2;
  }
  while (iVar1 = iVar2, iVar7 < iVar1) {
    iVar2 = iVar7 + iVar1 >> 1;
    iVar6 = func_0x0c0f7e52(param_2,iVar2,&puStack_238);
    if (iVar6 != 0) {
      iVar7 = iVar2 + 1;
      iVar2 = iVar1;
    }
  }
  puStack_238 = auStack_228;
  if ((iVar1 + -1) - param_4 < 0x16) {
    iVar7 = -1;
  }
  else {
    iVar7 = 10;
  }
  uStack_234 = 0x200;
  uStack_230 = 0;
  uStack_22c = param_1;
  if (param_3 != 0) {
    FUN_0c100b90(&puStack_238,param_3);
    if (uStack_234 <= uStack_230) {
      FUN_0c100b5c(&puStack_238,1);
    }
    puStack_238[uStack_230] = 10;
    uStack_230 = uStack_230 + 1;
  }
  FUN_0c100b90(&puStack_238,0x2c64b5cf);
  do {
    while( true ) {
      iVar6 = param_4 + 1;
      iVar2 = func_0x0c0f7e52(param_2,param_4,auStack_2a4);
      if (iVar2 == 0) {
        FUN_0c0ffd6e(&puStack_238);
        return;
      }
      iVar2 = iVar7 + -1;
      if (iVar7 != 0) break;
      iVar7 = ((iVar1 + -1) - iVar6) + -10;
      func_0x0c108702(param_1,0x2c64b5e0,iVar7);
      FUN_0c100c32(&puStack_238);
      param_4 = iVar6 + iVar7;
      iVar7 = -1;
    }
    func_0x0c0fa728(param_2,0x2c64b5fb,auStack_2a4);
    if (iStack_28c < 1) {
      func_0x0c108702(param_1,0x2c64b600,acStack_278);
    }
    else {
      func_0x0c108702(param_1,0x2c64b60a,acStack_278);
    }
    FUN_0c100c32(&puStack_238);
    iVar7 = on_create(param_1,auStack_2a4);
    if (iVar7 == 0) {
      if (*pcStack_29c == '\0') {
        if (*pcStack_298 == 'm') {
          uVar3 = 0x2c64b62d;
        }
        else {
          uVar3 = 0x2c742470;
          if (*pcStack_298 != 'C') {
            uVar4 = 0x2c64b638;
            pcVar5 = acStack_278;
            uVar3 = uStack_288;
            goto LAB_0c1052dc;
          }
        }
        func_0x0c107ff0(param_1,uVar3);
      }
      else {
        uVar4 = 0x2c64b625;
        pcVar5 = pcStack_29c;
        uVar3 = uStack_2a0;
LAB_0c1052dc:
        func_0x0c108702(param_1,uVar4,pcVar5,uVar3);
      }
    }
    else {
      uVar3 = FUN_0c0fff38(param_1,0xffffffff,0);
      func_0x0c108702(param_1,0x2c64b617,uVar3);
      FUN_0c0ffd9e(param_1,0xfffffffe,0xffffffff);
      FUN_0c0ffd16(param_1,0xfffffffe);
    }
    FUN_0c100c32(&puStack_238);
    param_4 = iVar6;
    iVar7 = iVar2;
    if (cStack_27d != '\0') {
      FUN_0c100b90(&puStack_238,0x2c64b649);
    }
  } while( true );
}


