// FUN_0c3c5cdc @ 0xc3c5cdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c5cdc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = (float)FUN_0c6a797c(*(undefined4 *)(param_1 + 0x2c));
  fVar5 = fVar4 - *(float *)(param_1 + 0x8c);
  if (fVar5 < 0.0 == NAN(fVar5)) {
    fRam2010b328 = fRam2010b328 + fVar5;
  }
  else {
    FUN_0c67ddfc(*(float *)(param_1 + 0x8c));
    FUN_0c67ddfc(fVar4);
    FUN_0c130d20(3,0x2cb7c018,_FUN_0c3c5f70);
  }
  *(float *)(param_1 + 0x8c) = fVar4;
  iVar1 = FUN_0c6a798a(*(undefined4 *)(param_1 + 0x2c));
  bVar3 = *(char *)(param_1 + 0x209) + 5;
  *(byte *)(param_1 + 0x209) = bVar3;
  *(char *)(param_1 + iVar1 + 0x20a) = *(char *)(param_1 + iVar1 + 0x20a) + '\x05';
  if (2 < iVar1) {
    *(char *)(param_1 + 0x208) = *(char *)(param_1 + 0x208) + '\x05';
  }
  if (0x3b < bVar3) {
    FUN_0c3c3e84(param_1);
  }
  iVar1 = func_0x0c4c82d8(*(undefined4 *)(param_1 + 0x38),param_1 + 0x3c);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb7c030,_FUN_0c3c5f70,iVar1);
    return;
  }
  fVar5 = *(float *)(param_1 + 0x3c);
  if (NAN(fVar5)) {
    if (NAN(*(float *)(param_1 + 0x40))) {
      FUN_0c130d20(3,0x2cb7c044,_FUN_0c3c5f70);
      func_0x0c4c8e50(*(undefined4 *)(param_1 + 0x38));
      return;
    }
LAB_0c3c5ef2:
    func_0x0c4c8e50(*(undefined4 *)(param_1 + 0x38));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x84));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3c));
    FUN_0c130d20(3,0x2cb7c078,_FUN_0c3c5f70);
  }
  else {
    fVar6 = fVar5 - *(float *)(param_1 + 0x84);
    if ((fVar6 < 100.0 == NAN(fVar6)) || (fVar6 <= -100.0)) {
      func_0x0c4c8e50(*(undefined4 *)(param_1 + 0x38));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x84));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3c));
      uVar2 = 0x2cb7c054;
    }
    else {
      if (fVar6 < 0.0 != NAN(fVar6)) goto LAB_0c3c5ef2;
      fVar7 = *(float *)(param_1 + 0x40);
      fRam2010b32c = fRam2010b32c + fVar6;
      fVar6 = fVar7 - *(float *)(param_1 + 0x88);
      *(float *)(param_1 + 0x84) = fVar5;
      if ((fVar6 < 100.0 != NAN(fVar6)) && (-100.0 < fVar6)) {
        if (fVar6 < 0.0 != NAN(fVar6)) {
          func_0x0c4c8e50(*(undefined4 *)(param_1 + 0x38));
          FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x88));
          FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x40));
          FUN_0c130d20(3,0x2cb7c0f0,_FUN_0c3c5f70);
          return;
        }
        fRam2010b330 = fRam2010b330 + fVar6;
        *(float *)(param_1 + 0x88) = fVar7;
        FUN_0c67ddfc(fVar5);
        FUN_0c67ddfc(fVar7);
        FUN_0c67ddfc(fVar4);
        FUN_0c130d20(7,0x2cb7c0b8,_FUN_0c3c5f70);
        return;
      }
      func_0x0c4c8e50(*(undefined4 *)(param_1 + 0x38));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x88));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x40));
      uVar2 = 0x2cb7c094;
    }
    FUN_0c130d20(3,uVar2,_FUN_0c3c5f70);
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}


