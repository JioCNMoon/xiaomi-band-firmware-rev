// FUN_0c529868 @ 0xc529868  (thumb)

void FUN_0c529868(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined *puStack_1c;
  int iStack_18;
  int iStack_14;
  
  switch(*param_3) {
  case 0x29:
    puVar3 = (undefined4 *)0x201190d8;
    iVar1 = iRam201190dc;
    if (iRam201190d8 == 1) {
      if (iRam201190dc != 0) {
        if (iRam201190dc != 1) {
          if (iRam201190dc != 2) {
            return;
          }
          fRam201190ec = (float)FUN_0c528ca0();
          fVar4 = (float)(longlong)iRam201190e0;
          iRam201190dc = 0;
          iVar1 = iRam201190e0;
          if ((((fRam201190e4 < fVar4 == (NAN(fRam201190e4) || NAN(fVar4))) ||
               (fVar4 <= fRam201190e8)) &&
              (fRam201190ec < fVar4 == (NAN(fRam201190ec) || NAN(fVar4)))) && (iRam201190a4 == 1)) {
            if (iRam201190e0 == 0x29) {
              FUN_0c528b98();
            }
            FUN_0c528c48(600,0x201190e0);
            iRam201190d8 = 2;
            return;
          }
code_r0x0c529a6c:
          if (iVar1 == 0x29) {
            uRam201190ae = 0;
            return;
          }
          if (iVar1 != 0x2b) {
            return;
          }
          uRam201190ac = 0;
          return;
        }
        fRam201190e8 = (float)FUN_0c528ca0();
        fVar4 = (float)(longlong)iRam201190e0;
        if (((fRam201190e4 < fVar4 == (NAN(fRam201190e4) || NAN(fVar4))) &&
            (fRam201190e8 < fVar4 == (NAN(fRam201190e8) || NAN(fVar4)))) && (iRam201190a4 == 1)) {
          if (iRam201190e0 == 0x29) {
            FUN_0c528b98();
          }
          uStack_28 = 600;
          puStack_20 = (undefined4 *)0x201190e0;
code_r0x0c529c26:
          iStack_18 = 0;
          iStack_14 = 0;
          puStack_1c = &UNK_0c5e9869;
          uVar7 = FUN_0c980370(&uStack_28);
          uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
          if (uVar2 == 0 && (5 < (uint)uVar7) <= uVar2) {
            FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394,uVar7);
          }
          *puVar3 = 2;
          puVar3[1] = 0;
          return;
        }
        puStack_20 = (undefined4 *)0x201190e0;
        goto code_r0x0c529992;
      }
    }
    else {
      if (iRam201190d8 != 2) {
        return;
      }
      if (iRam201190dc != 0) {
        if (iRam201190dc != 1) {
code_r0x0c5298f0:
          if (iVar1 != 2) {
            return;
          }
          fVar4 = (float)FUN_0c528ca0();
          iVar1 = puVar3[2];
          fVar6 = (float)(longlong)iVar1;
          puVar3[5] = fVar4;
          puVar3[1] = 0;
          if ((((float)puVar3[3] < fVar6 == (NAN((float)puVar3[3]) || NAN(fVar6))) ||
              (fVar6 <= (float)puVar3[4])) && (fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6)))) {
            FUN_0c528b98();
            iVar1 = puVar3[2];
          }
joined_r0x0c529934:
          if (iVar1 == 0x29) {
            uRam201190ad = 1;
            return;
          }
          if (iVar1 != 0x2b) {
            return;
          }
          uRam201190ab = 1;
          return;
        }
        fRam201190e8 = (float)FUN_0c528ca0();
        fVar4 = (float)(longlong)iRam201190e0;
        if ((fRam201190e4 < fVar4 == (NAN(fRam201190e4) || NAN(fVar4))) &&
           (fRam201190e8 < fVar4 == (NAN(fRam201190e8) || NAN(fVar4)))) {
code_r0x0c529bee:
          puVar3[1] = 0;
          FUN_0c528b98();
          iVar1 = puVar3[2];
          goto joined_r0x0c529934;
        }
        puStack_20 = (undefined4 *)0x201190e0;
code_r0x0c529992:
        iStack_14 = 0;
        goto code_r0x0c529ac8;
      }
    }
    goto code_r0x0c529aa8;
  case 0x2b:
    puVar3 = (undefined4 *)0x201190c0;
    iVar1 = iRam201190c4;
    if (iRam201190c0 == 1) {
      if (iRam201190c4 != 0) {
        if (iRam201190c4 != 1) {
          if (iRam201190c4 != 2) {
            return;
          }
          fRam201190d4 = (float)FUN_0c528ca0();
          fVar4 = (float)(longlong)iRam201190c8;
          iRam201190c4 = 0;
          iVar1 = iRam201190c8;
          if ((((fRam201190cc < fVar4 == (NAN(fRam201190cc) || NAN(fVar4))) ||
               (fVar4 <= fRam201190d0)) &&
              (fRam201190d4 < fVar4 == (NAN(fRam201190d4) || NAN(fVar4)))) && (iRam201190a4 == 1)) {
            if (iRam201190c8 == 0x29) {
              FUN_0c528b98();
            }
            FUN_0c528c48(0x3c,0x201190c8);
            iRam201190c0 = 2;
            return;
          }
          goto code_r0x0c529a6c;
        }
        fRam201190d0 = (float)FUN_0c528ca0();
        fVar4 = (float)(longlong)iRam201190c8;
        if (((fRam201190cc < fVar4 == (NAN(fRam201190cc) || NAN(fVar4))) &&
            (fRam201190d0 < fVar4 == (NAN(fRam201190d0) || NAN(fVar4)))) && (iRam201190a4 == 1)) {
          if (iRam201190c8 == 0x29) {
            FUN_0c528b98();
          }
          uStack_28 = 0x3c;
          puStack_20 = (undefined4 *)0x201190c8;
          goto code_r0x0c529c26;
        }
        goto code_r0x0c529b66;
      }
    }
    else {
      if (iRam201190c0 != 2) {
        return;
      }
      if (iRam201190c4 != 0) {
        if (iRam201190c4 != 1) goto code_r0x0c5298f0;
        fRam201190d0 = (float)FUN_0c528ca0();
        fVar4 = (float)(longlong)iRam201190c8;
        if ((fRam201190cc < fVar4 == (NAN(fRam201190cc) || NAN(fVar4))) &&
           (fRam201190d0 < fVar4 == (NAN(fRam201190d0) || NAN(fVar4)))) goto code_r0x0c529bee;
code_r0x0c529b66:
        puStack_20 = (undefined4 *)0x201190c8;
        goto code_r0x0c529992;
      }
    }
code_r0x0c529aa8:
    uVar5 = FUN_0c528ca0();
    puVar3[3] = uVar5;
    puStack_20 = puVar3 + 2;
    iStack_14 = iVar1;
code_r0x0c529ac8:
    uStack_28 = 3;
    puStack_1c = &UNK_0c5e9869;
    iStack_18 = iStack_14;
    uVar7 = FUN_0c980370(&uStack_28);
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar2 == 0 && (5 < (uint)uVar7) <= uVar2) {
      FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394,uVar7);
    }
    puVar3[1] = puVar3[1] + 1;
    return;
  case 0x2d:
    fVar4 = (float)FUN_0c528ca0();
    if ((fVar4 < 45.0 == NAN(fVar4)) &&
       (fVar4 = (float)FUN_0c528ca0(), (int)((uint)(fVar4 < 70.0) << 0x1f) < 0)) {
      FUN_0c130d20(6,0x2cbc8a38,0x2cbae980,0x2cd2e3c0);
      share_control_result_cb(0);
    }
    break;
  case 0x30:
    fVar4 = (float)FUN_0c528ca0();
    if ((fVar4 < 48.0 == NAN(fVar4)) &&
       (fVar4 = (float)FUN_0c528ca0(), (int)((uint)(fVar4 < 70.0) << 0x1f) < 0)) {
      FUN_0c130d20(6,0x2cbc8a6c,0x2cbae980,0x2cd2e3c0);
      share_control_result_cb(0);
    }
  }
  return;
}


