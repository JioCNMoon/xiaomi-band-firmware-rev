// FUN_0c63dbb4 @ 0xc63dbb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63dbb4(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  undefined1 auStack_ec [8];
  undefined1 uStack_e4;
  undefined1 uStack_e3;
  undefined1 uStack_df;
  undefined1 uStack_cc;
  undefined1 uStack_cb;
  
  uStack_f8 = FUN_0c131664(0);
  puVar1 = (undefined4 *)FUN_0c134990(&uStack_f8);
  iVar2 = FUN_0c31ca10();
  iVar3 = FUN_0c3ff024();
  if (((iVar3 == 0) || (puVar1 == (undefined4 *)0x0)) || (iVar2 == 0)) {
    FUN_0c130d20(6,0x2cc0f114);
  }
  else {
    iVar3 = screen_init(0x400);
    if (iVar3 != 0) {
      FUN_0c568710(&uStack_cc,0xa1);
      FUN_0c568554(auStack_104,4);
      FUN_0c5684d0(&uStack_e4,0x15);
      FUN_0c5685d4(auStack_100,7);
      readjust_scroll(auStack_ec,7);
      uVar4 = FUN_0c98129c();
      uVar5 = FUN_0c9b2398();
      iVar6 = FUN_0c31ae94(0x2cb87bfc,0);
      uVar7 = *puVar1;
      uVar8 = FUN_0c12a8bc(iVar3,0x400,0x2cc0f16c,puVar1[5] + 0x76c,puVar1[4] + 1,puVar1[3],puVar1[2],
                 puVar1[1],uVar7);
      iVar2 = FUN_0c12a8bc(iVar3 + uVar8,0x400 - uVar8,0x2cc0f190,uRam20125861,uRam20125860,
                 *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x10),(int)*(float *)(iVar2 + 4)
                );
      uVar9 = FUN_0c4ba2d0();
      uVar10 = FUN_0c4ba2a4();
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      uVar8 = (uVar8 & 0xffff) + iVar2 & 0xffff;
      iVar2 = FUN_0c12a8bc(iVar3 + uVar8,0x400 - uVar8,_FUN_0c63de00,auStack_ec[0],uVar5,iVar6,uVar9,uVar10,
                 uVar7);
      uVar8 = uVar8 + iVar2 & 0xffff;
      iVar2 = FUN_0c12a8bc(iVar3 + uVar8,0x400 - uVar8,0x2cc0f1fc,auStack_104[0],uStack_e4,uStack_e3,uStack_df
                 ,uVar4,uStack_cc,uStack_cb,auStack_100[0]);
      FUN_0c31d25c();
      uVar11 = FUN_0c31d274();
      uVar8 = uVar8 + iVar2 & 0xffff;
      iVar2 = FUN_0c12a8bc(iVar3 + uVar8,0x400 - uVar8,0x2cc0f23c);
      uVar4 = func_0x0c4c82f8();
      uVar5 = func_0x0c4c7f18();
      uVar7 = func_0x0c4c7c80();
      uVar8 = uVar8 + iVar2 & 0xffff;
      iVar2 = FUN_0c12a8bc(iVar3 + uVar8,0x400 - uVar8,0x2cc0f260,uVar4,uVar5,uVar7,uVar11);
      uVar4 = FUN_0c0de180(0x3a);
      uVar5 = FUN_0c0de180(0x41);
      uVar7 = FUN_0c0de180(0x31);
      uVar8 = uVar8 + iVar2 & 0xffff;
      FUN_0c12a8bc(iVar3 + uVar8,0x400 - uVar8,0x2cc0f288,uVar4,uVar5,uVar7);
      uVar4 = FUN_0c14adbc();
      uVar8 = uVar8 + 0x28 & 0xffff;
      iVar2 = FUN_0c12a8bc(iVar3 + uVar8,0x400 - uVar8,0x2cc0f2b4,uVar4);
      uVar8 = uVar8 + iVar2 & 0xffff;
      FUN_0c130d20(6,0x2cc0f2c4,uVar8);
      FUN_0c63d9e0(iVar3,uVar8);
      aod_alarm_cb(iVar3);
      return;
    }
    FUN_0c130d20(3,0x2cc0f13c);
  }
  return;
}


