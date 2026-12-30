// FUN_0c539440 @ 0xc539440  (thumb)

void FUN_0c539440(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  
  FUN_0c130d20(6,0x2cbccc28,0x2cbcc0bc,0x2cd2f780);
  uRam20119b2a = 0;
  uRam20119b29 = 0;
  FUN_0c7a063c(&UNK_0c5fc1d1,0);
  if (iRam20119b50 != 0) {
    FUN_0c98151c();
    iRam20119b50 = 0;
  }
  if (iRam20119b54 != 0) {
    aod_alarm_cb();
    iRam20119b54 = 0;
  }
  if (puRam20119b4c == (undefined4 *)0x0) {
    uVar7 = 0x2cbccb6c;
LAB_0c5397a6:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f4f4,uVar7);
  }
  else {
    if (iRam20119b48 == 0) {
      uVar7 = 0x2cbccb80;
      goto LAB_0c5397a6;
    }
    FUN_0c9d5c24(iRam20119b48 + 8);
  }
  if (iRam20119b58 == 0) {
    uVar7 = 0x2cbccb60;
LAB_0c5397b8:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f4e0,uVar7);
  }
  else {
    if (puRam20119b4c == (undefined4 *)0x0) {
      uVar7 = 0x2cbccb6c;
      goto LAB_0c5397b8;
    }
    uVar7 = *puRam20119b4c;
    FUN_0c539388(uVar7,iRam20119b58 + 0x20);
    FUN_0c539388(uVar7,iRam20119b58 + 0x9c);
    iVar5 = iRam20119b58;
    piVar8 = *(int **)(iRam20119b58 + 0x118);
    if (piVar8 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f4cc,0x2cbccc50);
      iVar4 = iRam20119b58;
    }
    else {
      if ((int *)piVar8[1] != piVar8) {
        do {
          while( true ) {
            piVar6 = (int *)*piVar8;
            if (piVar8 == piVar6) goto LAB_0c539818;
            iVar4 = *piVar6;
            *(int *)piVar6[1] = iVar4;
            *(int *)(iVar4 + 4) = piVar6[1];
            *piVar6 = 0;
            piVar6[1] = 0;
            FUN_0c539388(uVar7,piVar6);
            if (piVar6[10] == 0) break;
            aod_alarm_cb();
            aod_alarm_cb(piVar6);
            if ((int *)piVar8[1] == piVar8) {
              piVar8 = *(int **)(iVar5 + 0x118);
              goto joined_r0x0c5396fe;
            }
          }
          aod_alarm_cb(piVar6);
        } while (piVar8 != (int *)piVar8[1]);
        piVar8 = *(int **)(iVar5 + 0x118);
joined_r0x0c5396fe:
        iVar4 = iRam20119b58;
        if (piVar8 == (int *)0x0) goto LAB_0c53952c;
      }
      iVar4 = iRam20119b58;
      aod_alarm_cb(piVar8);
      *(undefined4 *)(iVar5 + 0x118) = 0;
    }
LAB_0c53952c:
    piVar8 = *(int **)(iVar4 + 0x194);
    if (piVar8 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f4cc,0x2cbccc50);
      iVar5 = iRam20119b58;
LAB_0c53958a:
      iVar4 = iVar5;
      if (iVar5 != 0) goto LAB_0c53958c;
    }
    else {
      if (piVar8 != (int *)piVar8[1]) {
        do {
          piVar6 = (int *)*piVar8;
          if (piVar8 == piVar6) {
LAB_0c539818:
            FUN_0c539388(uVar7,0);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc539824);
            (*pcVar1)();
          }
          iVar5 = *piVar6;
          *(int *)piVar6[1] = iVar5;
          *(int *)(iVar5 + 4) = piVar6[1];
          *piVar6 = 0;
          piVar6[1] = 0;
          FUN_0c539388(uVar7,piVar6);
          if (piVar6[10] != 0) {
            aod_alarm_cb();
          }
          aod_alarm_cb(piVar6);
          iVar5 = iRam20119b58;
        } while (piVar8 != (int *)piVar8[1]);
        if (*(int *)(iVar4 + 0x194) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(iVar4 + 0x194) = 0;
        }
        goto LAB_0c53958a;
      }
      aod_alarm_cb(piVar8);
      *(undefined4 *)(iVar4 + 0x194) = 0;
LAB_0c53958c:
      aod_alarm_cb(iVar4);
      iRam20119b58 = 0;
    }
  }
  FUN_0c9d5c18(puRam20119b4c);
  if (iRam20119b38 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f780,0x2cbccc5c);
    uRam20119b34 = 0;
    iRam20119b38 = 0;
    uRam20119b3c = 0;
    uRam20119b40 = 0;
    uRam20119b44 = 0;
    iRam20119b48 = 0;
    puRam20119b4c = (undefined4 *)0x0;
    return;
  }
  FUN_0c9d6aa4(uRam20119b44,8);
  func_0x0c4c81b8(iRam20119b38,0x100);
  func_0x0c4c7d88(iRam20119b38,0xff,0);
  FUN_0c9891f0(iRam20119b38);
  if ((iRam20119b38 == 0) || (iRam20119b48 == 0)) goto LAB_0c53969a;
  iVar4 = iRam20119b48 + 8;
  uVar7 = func_0x0c4c7d20();
  uVar2 = func_0x0c4c81e0(0);
  uVar3 = func_0x0c4c81e0(uVar2,0);
  func_0x0c4c7eb8();
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c8240(uVar3,0);
  func_0x0c4c8628(uVar3,0xf0,0x150);
  func_0x0c4c9188(uVar3,9,0);
  iVar5 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(iVar5,uVar7);
  if (*(int *)(iVar5 + 0x48) == 0) {
LAB_0c539810:
    func_0x0c4c8de8(uVar2);
  }
  else {
    func_0x0c4c81b8(iVar5,0xf000 / *(int *)(iVar5 + 0x44));
    func_0x0c4c9188(iVar5,9,0);
    iVar5 = FUN_0c99fb18(uVar3,0x10);
    if (iVar5 == 0) goto LAB_0c539810;
    func_0x0c4c9008();
    func_0x0c4c8de8(uVar2);
    FUN_0c9d5e9c(iVar4,iVar5);
    FUN_0c99fb74(iVar5);
  }
  iVar5 = iRam20119b48 + 8;
  uVar7 = func_0x0c4c7d20(iRam20119b38);
  FUN_0c52e954(iVar5,uVar7);
  uRam20119b14 = 2;
  FUN_0c981584(0x20001,0x20119b14,0);
LAB_0c53969a:
  if ((cRam20119b30 == '\0') && (iRam20119b2c != 0)) {
    func_0x0c4c8d00(uRam20119b3c);
  }
  else {
    FUN_0c9d5f80(uRam20119b44);
  }
  iVar5 = FUN_0c131664(0);
  if (2 < iVar5 - iRam20119b20) {
    FUN_0c9e447c(0x39,0,iRam20119b20,uRam20119b24,iVar5 - iRam20119b20,0,0);
    FUN_0c130d20(6,0x2cb956f8,0x2cbcc0bc,0x2cd2f780);
  }
  uRam20119b24 = 0;
  iRam20119b20 = 0;
  uRam20119b3c = 0;
  uRam20119b40 = 0;
  uRam20119b44 = 0;
  iRam20119b48 = 0;
  iRam20119b38 = 0;
  uRam20119b34 = 0;
  puRam20119b4c = (undefined4 *)0x0;
  return;
}


