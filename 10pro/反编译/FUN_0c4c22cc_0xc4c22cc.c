// FUN_0c4c22cc @ 0xc4c22cc  (thumb)

void FUN_0c4c22cc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  
  FUN_0c4ba698();
  uVar1 = FUN_0c4c0688(unaff_r5 == 3,unaff_r5 == 4);
  FUN_0c4ba698();
  FUN_0c4ba698();
  uVar5 = unaff_r6 - 1U & 0xff;
  FUN_0c981584(0xf0016,uVar1,0);
  if ((uVar5 < 10) || (unaff_r6 == 0x14)) {
    uVar6 = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    iVar2 = FUN_0c5fc824(unaff_r7 + 0x18);
    if ((iVar2 < 1) || (*(int *)(unaff_r7 + 0x18) == 0)) {
      FUN_0c130d20(3,0x2cbb2624,0x2cb7aa24,0x2cd27410);
    }
    else {
      uVar4 = iVar2 - 1U & 0xff;
      if (-1 < (int)((iVar2 - 1U) * 0x1000000)) {
        iVar2 = *(int *)(unaff_r7 + 0x18) + uVar4 * 0x14;
        do {
          uVar4 = uVar4 - 1;
          if (*(char *)(iVar2 + 9) != '\0') {
            uVar6 = (uint)*(byte *)(iVar2 + 10);
            goto LAB_0c4c2790;
          }
          iVar2 = iVar2 + -0x14;
        } while ((uVar4 & 0x80) == 0);
        uVar6 = 0;
      }
LAB_0c4c2790:
      *(uint *)(unaff_r7 + 4) = uVar6;
      FUN_0c5fcef4();
      FUN_0c130d20(6,0x2cbb2644,0x2cb7aa24,0x2cd27410);
      FUN_0c4ba698();
    }
  }
  iVar2 = FUN_0c4cd894();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4cd8b8();
    if (iVar2 == 0) {
      FUN_0c4ba698();
    }
    else {
      FUN_0c4ba698();
    }
  }
  else {
    FUN_0c4ba698();
  }
  if (uVar5 < 10) {
    FUN_0c4cb35c();
    iVar2 = FUN_0c4cb3a8();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbb265c,0x2cb7aa24,0x2cd273f4);
    }
    else {
      FUN_0c4ba698();
      FUN_0c4ba698();
      FUN_0c4ba698();
      buffersize(*(short *)(iVar2 + 0xe) + 1);
      FUN_0c4ba698();
      FUN_0c4cb620(iVar2);
    }
  }
  else {
    if (unaff_r6 == 0x14) {
      iVar2 = FUN_0c4cb740();
      if (*(char *)(iVar2 + 0x120) == '\0') {
        uVar5 = (uint)*(ushort *)(iVar2 + 0x12e);
        FUN_0c4ba698();
      }
      else {
        uVar5 = *(uint *)(iVar2 + 0x124);
      }
      FUN_0c4ba698();
      FUN_0c4ba698();
      FUN_0c4ba698();
      buffersize(*(undefined2 *)(iVar2 + 0x12e));
      if (*(char *)(iVar2 + 0x120) == '\0') {
        buffersize(uVar5 + 1 & 0xffff);
      }
      else {
        FUN_0c4c6eb4(0x78);
        uRam201142a8 = FUN_0c4c6d04(0,0x78,&UNK_0c58169d);
      }
    }
    if (unaff_r5 < 3) {
      if (unaff_r5 == 2) {
        if ((cRam200d4904 != '\a') && (iRam20113d70 != 0)) {
          FUN_0c4ba698();
          FUN_0c4ba698();
        }
      }
      else {
        func_0x0c4c8dc0();
        iVar2 = FUN_0c4f7e94();
        if (iVar2 == 0) {
          iVar2 = FUN_0c4f7e94();
          if (iVar2 != 0) {
            puVar3 = (undefined4 *)FUN_0c4f7e08();
            if (puVar3 == (undefined4 *)0x0) goto LAB_0c4c24a4;
            uVar1 = FUN_0c4f7af4(puVar3,*puVar3,4);
            *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
            FUN_0c4ba698();
          }
        }
        else {
          FUN_0c4f7e94();
          FUN_0c4ba698();
          uVar1 = FUN_0c4f7738();
          uVar1 = FUN_0c4f7af4(uVar1,0x2e,4);
          *(undefined4 *)(unaff_r7 + 8) = uVar1;
          FUN_0c4ba698();
          FUN_0c4f7e94();
          FUN_0c4ba698();
          FUN_0c4ba698();
          FUN_0c4ba698();
          puVar3 = (undefined4 *)FUN_0c4f7e08();
          if (puVar3 == (undefined4 *)0x0) goto LAB_0c4c24a4;
          uVar1 = FUN_0c4f7af4(puVar3,*puVar3,4);
          *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
          FUN_0c4ba698();
          FUN_0c4c3b1c();
        }
        iVar2 = FUN_0c4f7e94();
        if (iVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0c4f7e08();
          uVar1 = FUN_0c4f7af4(puVar3,*puVar3,4);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
          FUN_0c4ba698();
        }
        lVar7 = FUN_0c4ba58c(0xf);
        if (lVar7 == 0) {
          FUN_0c4f7e94();
        }
        FUN_0c130d20(6,0x2cbb267c,0x2cb7aa24,0x2cd273b8);
        FUN_0c4ba698();
        func_0x0c4c8dc0();
        FUN_0c130d20(6,0x2cbb2694,0x2cb7aa24,0x2cd273b8);
      }
    }
  }
LAB_0c4c24a4:
  FUN_0c4bdc38(3);
  FUN_0c4ee190();
  FUN_0c4bad24();
  FUN_0c981584(0xf0001,0,1);
  FUN_0c4c3868();
  FUN_0c4c398c();
  FUN_0c4f75d8();
  if (unaff_r4 == 0x32b) {
    uRam201142a0 = FUN_0c131664(0);
  }
  return;
}


