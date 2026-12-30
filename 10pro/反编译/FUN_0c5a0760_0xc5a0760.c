// FUN_0c5a0760 @ 0xc5a0760  (thumb)

void FUN_0c5a0760(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  uint uVar5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar6;
  
code_r0x0c5a0760:
  FUN_0c98e298(param_1,*unaff_r5,param_3,param_4);
  FUN_0c98e298(unaff_r6,*unaff_r5,unaff_r11,0xdc);
  param_3 = unaff_r11;
  do {
    param_3 = param_3 + 1;
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 2;
    if (param_3 == 0x30) {
      iVar3 = *(int *)(unaff_r7 + 0x24);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      iVar4 = *(int *)(unaff_r7 + 0x28);
      FUN_0c130d20(6,0x2cbe54a0,0x2cb8d474,0x2cd3d9c8);
      uRam2011f8a0 = (uint)*(byte *)(iVar4 + 0x14);
      if (unaff_r10 == 1) {
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,unaff_r8 - 0x1e,unaff_r8);
      }
      else {
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,unaff_r9,unaff_r8);
      }
      func_0x0c4c91b0(iVar3,1);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x34),1);
      if (*(int *)(unaff_r7 + 0x20) == 0) {
        if (iVar3 != 0) {
          uVar2 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,0);
          func_0x0c4c9490(iVar3,uVar2);
        }
        if ((*(int *)(unaff_r7 + 0x18) == 0) || (*(int *)(unaff_r7 + 0x1c) == 0)) goto LAB_0c5a0404;
LAB_0c5a03b4:
        if (unaff_r10 == 1) {
          func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,unaff_r8);
          func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,unaff_r8 - 0x1e);
        }
        else {
          func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,unaff_r8);
          func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,unaff_r9);
        }
        FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8);
        func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x1c),3,0xffffffec,0x61);
        func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x18),3,0xffffffec,0x8f);
        if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c5a0404;
      }
      else {
        func_0x0c4c8d60(*(int *)(unaff_r7 + 0x20),0x2cbbd668,uRam2011f8a0);
        if (iVar3 != 0) {
          uVar2 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
          func_0x0c4c9490(iVar3,uVar2);
        }
        if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) goto LAB_0c5a03b4;
      }
      func_0x0c4c8ef0(iVar3,*(undefined4 *)(unaff_r7 + 0x20),0x15,6);
      iVar4 = FUN_0c3fb834();
      if (iVar4 != 0) {
        func_0x0c4c8ef0(iVar3,*(undefined4 *)(unaff_r7 + 0x20),0x12,0xfffffffa);
      }
LAB_0c5a0404:
      if (iVar6 != 0) {
        iVar4 = func_0x0c4c81c0(iVar6,1);
        if (iVar4 != 0) {
          func_0x0c4c91b0(iVar6,1);
        }
        sport_record_widget_init(iVar6,*(undefined4 *)(unaff_r7 + 0x28));
        func_0x0c4c8ef0(iVar6,iVar3,0x13,6);
        iVar4 = FUN_0c3fb834();
        if (iVar4 != 0) {
          func_0x0c4c8ef0(iVar6,iVar3,0x10,0xfffffffa);
        }
      }
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
      }
      iVar3 = *(int *)(unaff_r7 + 0x14);
      if (iVar3 != 0) {
        uVar2 = FUN_0c125c38(uRam2cd1a6e8);
        func_0x0c4c9490(iVar3,uVar2);
      }
      return;
    }
    if (*(int *)(unaff_r7 + 0x2c) < param_3) break;
    bVar1 = (*(byte **)(unaff_r7 + 0x30))[1];
    for (uVar5 = (uint)**(byte **)(unaff_r7 + 0x30); uVar5 <= bVar1; uVar5 = uVar5 + 1 & 0xff) {
      FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),uRam2011f88c,param_3,uVar5);
      uVar2 = FUN_0c131664(0);
      if ((int)unaff_r8 < (int)uVar5) {
        unaff_r8 = uVar5;
      }
      if ((int)uVar5 <= (int)unaff_r9) {
        unaff_r9 = uVar5;
      }
      *(char *)(unaff_r4 + 0x14) = (char)uVar5;
      *(undefined4 *)(unaff_r4 + 4) = uVar2;
      unaff_r10 = unaff_r10 + 1;
    }
  } while( true );
  param_1 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r5 = *(undefined4 **)(unaff_r7 + 8);
  param_4 = 1;
  unaff_r6 = param_1;
  unaff_r11 = param_3;
  goto code_r0x0c5a0760;
}


