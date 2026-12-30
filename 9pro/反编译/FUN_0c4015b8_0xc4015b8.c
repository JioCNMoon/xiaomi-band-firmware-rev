// FUN_0c4015b8 @ 0xc4015b8  (thumb)

/* WARNING: Possible PIC construction at 0x0c401616: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c40161a) */

void FUN_0c4015b8(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *param_1 = 0x3fb33333;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  fVar4 = *(float *)(param_2 + 4);
  bVar1 = param_2[0x10];
  if (fVar4 == 0.0) {
    fVar5 = (float)((uint)(bVar1 == 1) * 0x429b199a + (uint)(bVar1 != 1) * 0x42a48000);
    goto LAB_0c4015f8;
  }
  if (bVar1 == 0) {
    fVar3 = *(float *)(param_2 + 8);
    fVar2 = fVar3 / ((fVar4 / 100.0) * (fVar4 / 100.0));
    fVar5 = fVar4 * 0.52;
    if (*param_2 < 0x1d) {
      if (fVar3 < 85.0 == NAN(fVar3)) {
        fVar5 = 0.5;
      }
      else if ((((fVar4 < 160.0 != NAN(fVar4)) || (162.0 < fVar4)) ||
               (fVar3 == 50.0 || fVar3 < 50.0 != NAN(fVar3))) ||
              (-1 < (int)((uint)(fVar3 < 60.0) << 0x1f))) {
        if ((((fVar3 == 56.0 || fVar3 < 56.0 != NAN(fVar3)) ||
             (-1 < (int)((uint)(fVar3 < 60.0) << 0x1f))) ||
            ((fVar4 < 170.0 != NAN(fVar4) ||
             ((-1 < (int)((uint)(fVar4 < 171.0) << 0x1f) ||
              (fVar2 == 20.0 || fVar2 < 20.0 != NAN(fVar2))))))) ||
           (-1 < (int)((uint)(fVar2 < 21.0) << 0x1f))) goto LAB_0c401666;
        fVar5 = 0.54;
      }
      else {
        fVar5 = 0.83;
      }
      goto LAB_0c401662;
    }
    if ((fVar3 < 90.0 == NAN(fVar3)) && (fVar2 != 30.0 && fVar2 < 30.0 == NAN(fVar2))) {
      fVar5 = 0.49;
      goto LAB_0c401662;
    }
  }
  else {
    if (bVar1 == 1) {
      fVar5 = 0.485;
    }
    else {
      fVar5 = 0.47;
    }
LAB_0c401662:
    fVar5 = fVar4 * fVar5;
  }
LAB_0c401666:
  if ((int)((uint)(fVar5 < 50.0) << 0x1f) < 0) {
    fVar5 = 50.0;
  }
LAB_0c4015f8:
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = fVar5 / 100.0;
  param_1[0xc] = 0;
  param_1[0x17] = 0;
  (*(code *)0x27674d)(param_1 + 0xd,0,0x28,0,param_4);
  return;
}


