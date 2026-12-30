// FUN_0c2c3978 @ 0xc2c3978  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c3978(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *unaff_r4;
  int *unaff_r5;
  int iVar7;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r10;
  
  iVar7 = *unaff_r5;
  FUN_0c06b0e8(6,0x2c6d8f92,0x2c6d8999);
  if (iRam200cf8e0 == 0) {
    if (iRam200cf8e8 != 0) {
LAB_0c2c399c:
      uVar2 = FUN_0c1f02b4();
      *(undefined4 *)(iVar7 + 0xc) = uVar2;
      uVar3 = FUN_0c0645e0(0x2c6da6f9);
      system_network_init(uVar2,0x2c6d8fb4,uVar3);
      close_sync_timer(*(undefined4 *)(iVar7 + 0xc),&UNK_0c3448ed,7,0xd);
      FUN_0c1f67f8(*(undefined4 *)(iVar7 + 0xc),2);
      goto LAB_0c2c39d2;
    }
    if (iRam200cf8d0 != 0) goto LAB_0c2c39dc;
    FUN_0c06b0e8(6,0x2c6d8fe8,0x2c6d8fde,0x2c6d997f);
  }
  else {
    uVar2 = FUN_0c1f02b4();
    *(undefined4 *)(iVar7 + 8) = uVar2;
    uVar3 = FUN_0c0645e0(0x2c6da6ea);
    system_network_init(uVar2,0x2c6d8fb4,uVar3);
    close_sync_timer(*(undefined4 *)(iVar7 + 8),&UNK_0c3448ed,7,0xc);
    FUN_0c1f67f8(*(undefined4 *)(iVar7 + 8),2);
    if (iRam200cf8e8 != 0) goto LAB_0c2c399c;
LAB_0c2c39d2:
    if (iRam200cf8d0 != 0) {
LAB_0c2c39dc:
      uVar2 = FUN_0c1f02b4();
      *(undefined4 *)(iVar7 + 0x10) = uVar2;
      uVar3 = FUN_0c0645e0(0x2c6d8d2a);
      system_network_init(uVar2,0x2c6d8fb4,uVar3);
      close_sync_timer(*(undefined4 *)(iVar7 + 0x10),&UNK_0c3448ed,7,0xe);
      FUN_0c1f67f8(*(undefined4 *)(iVar7 + 0x10),2);
    }
  }
  if (0 < iRam200cff00) {
    iVar7 = *unaff_r10;
    if (iVar7 == 0) {
      uVar5 = 0x2c6e44b8;
      uVar3 = 0x2c6d8504;
      uVar2 = 0x2c6d9970;
    }
    else {
      iRam200cff04 = FUN_0c071170(0x60);
      if (iRam200cff04 == 0) {
        uVar5 = 0x2c6e44b8;
        uVar3 = 0x2c6d9008;
        uVar2 = _FUN_0c2c3c74;
      }
      else {
        FUN_0c066740(iRam200cff04,0x60);
        iVar4 = FUN_0c1bf09c(iVar7);
        FUN_0c2cc314();
        FUN_0c1f0074(iVar4,0);
        iVar1 = iRam200cff04;
        FUN_0c06b0e8(6,0x2c6d9065,0x2c6da1a8,0x2c6d994c);
        if (iRam200cfef8 == 0) {
          uVar2 = FUN_0c0645e0(0x2c6da160);
          iRam200cfef8 = FUN_0c2a5720(iVar4,0x2c6d8d32,uVar2);
          FUN_0c2bd0bc(iRam200cfef8,iVar1,uRam200cfefc);
        }
        if (iVar4 != 0) {
          if (iRam200cf820 != 0) {
            setCurrentTarget();
          }
          *(undefined4 *)(unaff_r7 + 0xc) = 5;
          iRam200cf820 = FUN_0c435e6c(0x1e,0x2c6d90b3,iVar7,iVar4);
          goto LAB_0c2c384a;
        }
        uVar2 = 0x2c6d985d;
        uVar5 = 0x2c6cd16f;
        uVar3 = 0x2c6cd2a8;
      }
    }
    FUN_0c06b0e8(3,uVar3,uVar5,uVar2);
  }
LAB_0c2c384a:
  iVar7 = *unaff_r10;
  if (iVar7 == 0) {
    uVar2 = 0x2c6d8504;
LAB_0c2c385c:
    FUN_0c06b0e8(3,uVar2,0x2c6e44b8,0x2c6d993a);
  }
  else {
    iRam200cfe28 = FUN_0c071170(8);
    if (iRam200cfe28 == 0) {
      uVar2 = 0x2c6d8556;
      goto LAB_0c2c385c;
    }
    FUN_0c066740(iRam200cfe28,8);
    iRam200cfe20 = FUN_0c071170(0xc);
    if (iRam200cfe20 == 0) {
      uVar2 = 0x2c6d63ac;
      goto LAB_0c2c385c;
    }
    FUN_0c066740(iRam200cfe20,0xc);
    iVar1 = iRam200cfe20;
    uVar2 = FUN_0c3bdbdc(iVar7);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    FUN_0c2c1ccc();
    if (iRam200cfe28 != 0) {
      FUN_0c3be6bc(*(undefined4 *)(iVar1 + 8),1);
      FUN_0c2a5a98(*(undefined4 *)(iVar1 + 8));
      FUN_0c1baf58(*(undefined4 *)(iVar1 + 8),0x150,0x27d1);
      FUN_0c1f0074(*(undefined4 *)(iVar1 + 8),0);
    }
  }
  if (((*(char *)(unaff_r6 + 0x12) == '\0') || (*unaff_r4 == 0)) ||
     (*(char *)(*unaff_r4 + 0x24) == '\0')) goto LAB_0c2c38c2;
  FUN_0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  deal_json_write_watchface_list(unaff_r7 + 0xc);
  iVar7 = *(int *)(unaff_r7 + 0xc);
  if (iVar7 == 1) {
    piVar6 = (int *)0x200cf8e4;
LAB_0c2c3896:
    *(undefined4 *)(unaff_r6 + 10) = *(undefined4 *)(*piVar6 + 0x18);
    uRam200c9327 = 0;
  }
  else {
    if (iVar7 == 2) {
      piVar6 = (int *)0x200cf8ec;
      goto LAB_0c2c3896;
    }
    if (iVar7 == 3) {
      piVar6 = (int *)0x200cf8d4;
      goto LAB_0c2c3896;
    }
  }
  iVar7 = *unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x12) = 0;
  *(undefined1 *)(iVar7 + 0x24) = 0;
  FUN_0c2c0b04();
  FUN_0c45d498(0x200c9319);
  FUN_0c06b0e8(6,0x2c6d90dc,0x2c6e44b8,0x2c6d98e9);
LAB_0c2c38c2:
  FUN_0c472374(*(undefined4 *)(*unaff_r4 + 0x40));
  FUN_0c06b0e8(6,0x2c6d9114,0x2c6e44b8,0x2c6d9c19);
  uRam200cfd2c = 1;
  FUN_0c2c2f00();
  FUN_0c2c0750();
  FUN_0c2c1c6c(1);
  if (iRam200cfdec != 0) {
    *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (iRam200cfe04 != 0) {
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (iRam200cfe40 == 0) {
    iRam200cfe40 = FUN_0c3dbca6(0x2c67306c,&UNK_0c34407d);
    FUN_0c06b0e8(6,0x2c6d9127,0x2c6e44b8,0x2c6d9e86);
  }
  FUN_0c06b0e8(6,0x2c6d9149,0x2c6e44b8,0x2c6d99d2);
  FUN_0c2a8e38();
  return;
}


