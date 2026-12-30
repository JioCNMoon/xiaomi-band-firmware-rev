// FUN_0c5f46c8 @ 0xc5f46c8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5f46c8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [3];
  
  iVar1 = aKz(0x20124dfc,0x2cb87218);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbfe610,0x20124dfc);
  }
  else {
    FUN_0c12a8bc(0x20124d7c,0x80,0x2cbfe620,uRam20124d78);
    iVar2 = aKz(0x20124d7c,0x2cb2cb7c);
    if (iVar2 != 0) {
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      aiStack_24[0] = 0;
      FUN_0c12b198(iVar1,0,2);
      iStack_34 = location(iVar1);
      FUN_0c12b198(iVar1,0,0);
      iStack_30 = iStack_34 + 0x2c;
      iStack_2c = 48000;
      iStack_28 = 1;
      aiStack_24[0] = 0x10;
      FUN_0c12b54c(0x2cbfe63c,1,4,iVar2);
      FUN_0c12b54c(&iStack_30,4,1,iVar2);
      FUN_0c12b54c(0x2cbfe644,1,4,iVar2);
      FUN_0c12b54c(0x2cbfe64c,1,4,iVar2);
      aiStack_24[1] = 0x10;
      FUN_0c12b54c(aiStack_24 + 1,4,1,iVar2);
      uStack_38 = 1;
      FUN_0c12b54c(&uStack_38,2,1,iVar2);
      FUN_0c12b54c(&iStack_28,2,1,iVar2);
      FUN_0c12b54c(&iStack_2c,4,1,iVar2);
      aiStack_24[2] = aiStack_24[0] * iStack_28 * iStack_2c;
      if (aiStack_24[2] < 0) {
        aiStack_24[2] = aiStack_24[2] + 7;
      }
      aiStack_24[2] = aiStack_24[2] >> 3;
      FUN_0c12b54c(aiStack_24 + 2,4,1,iVar2);
      iVar4 = aiStack_24[0] * iStack_28;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 7;
      }
      uStack_36 = (undefined2)(iVar4 >> 3);
      FUN_0c12b54c(&uStack_36,2,1,iVar2);
      FUN_0c12b54c(aiStack_24,2,1,iVar2);
      FUN_0c12b54c(0x2cb47da8,1,4,iVar2);
      FUN_0c12b54c(&iStack_34,4,1,iVar2);
      iVar4 = iStack_34;
      uVar3 = report_screen_on_count_power_event(iStack_34);
      FUN_0c12afd0(uVar3,1,iVar4,iVar1);
      FUN_0c12b54c(uVar3,1,iStack_34,iVar2);
      aod_alarm_cb(uVar3);
      FUN_0c12aea0(iVar1);
      FUN_0c12aea0(iVar2);
      return 0;
    }
    FUN_0c5ed29c(0x2cbfe610,0x20124d7c);
    FUN_0c12aea0(iVar1);
  }
  return 0xffffffff;
}


