// FUN_0c4c28b8 @ 0xc4c28b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4c29aa) */
/* WARNING: Removing unreachable block (ram,0x0c4c2a84) */
/* WARNING: Removing unreachable block (ram,0x0c4c29b8) */
/* WARNING: Removing unreachable block (ram,0x0c4c29be) */
/* WARNING: Removing unreachable block (ram,0x0c4c29fa) */
/* WARNING: Removing unreachable block (ram,0x0c4c2a50) */
/* WARNING: Removing unreachable block (ram,0x0c4c2a60) */

void FUN_0c4c28b8(uint param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  longlong lVar5;
  
  uVar1 = (undefined1)(param_1 >> 0x15);
  *(undefined1 *)(unaff_r4 + 0xd) = uVar1;
  *(undefined1 *)((param_1 >> 0x15) + 0xc) = uVar1;
  *(undefined1 *)(unaff_r4 + 0xc) = uVar1;
  *(undefined1 *)(param_3 + 0x10) = uVar1;
  FUN_0c4ba698();
  if (unaff_r8 < 10) {
    FUN_0c4cb35c(0x44);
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
  else if (unaff_r5 < 3) {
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
          puVar4 = (undefined4 *)FUN_0c4f7e08();
          if (puVar4 == (undefined4 *)0x0) goto LAB_0c4c24a4;
          uVar3 = FUN_0c4f7af4(puVar4,*puVar4,4);
          *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
          FUN_0c4ba698();
        }
      }
      else {
        FUN_0c4f7e94();
        FUN_0c4ba698();
        uVar3 = FUN_0c4f7738();
        uVar3 = FUN_0c4f7af4(uVar3,0x2e,4);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        FUN_0c4ba698();
        FUN_0c4f7e94();
        FUN_0c4ba698();
        FUN_0c4ba698();
        FUN_0c4ba698();
        puVar4 = (undefined4 *)FUN_0c4f7e08();
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c4c24a4;
        uVar3 = FUN_0c4f7af4(puVar4,*puVar4,4);
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        FUN_0c4ba698();
        FUN_0c4c3b1c();
      }
      iVar2 = FUN_0c4f7e94();
      if (iVar2 != 0) {
        puVar4 = (undefined4 *)FUN_0c4f7e08();
        uVar3 = FUN_0c4f7af4(puVar4,*puVar4,4);
        *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
        FUN_0c4ba698();
      }
      lVar5 = FUN_0c4ba58c(0xf);
      if (lVar5 == 0) {
        FUN_0c4f7e94();
      }
      FUN_0c130d20(6,0x2cbb267c,0x2cb7aa24,0x2cd273b8);
      FUN_0c4ba698();
      func_0x0c4c8dc0();
      FUN_0c130d20(6,0x2cbb2694,0x2cb7aa24,0x2cd273b8);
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


