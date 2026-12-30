// FUN_0c3c5d44 @ 0xc3c5d44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c5d44(undefined4 param_1,undefined4 param_2,char param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  float fVar3;
  float fVar4;
  
  *(char *)(unaff_r4 + 0x208) = param_3 + '\x05';
  if (0x3b < param_4) {
    FUN_0c3c3e84();
  }
  iVar1 = func_0x0c4c82d8(*(undefined4 *)(unaff_r4 + 0x38),unaff_r4 + 0x3c);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb7c030,_FUN_0c3c5f70,iVar1);
    return;
  }
  fVar3 = *(float *)(unaff_r4 + 0x3c);
  if (NAN(fVar3)) {
    if (NAN(*(float *)(unaff_r4 + 0x40))) {
      FUN_0c130d20(3,0x2cb7c044,_FUN_0c3c5f70);
      func_0x0c4c8e50(*(undefined4 *)(unaff_r4 + 0x38));
      return;
    }
LAB_0c3c5ef2:
    func_0x0c4c8e50(*(undefined4 *)(unaff_r4 + 0x38));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x84));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x3c));
    FUN_0c130d20(3,0x2cb7c078,_FUN_0c3c5f70);
  }
  else {
    fVar4 = fVar3 - *(float *)(unaff_r4 + 0x84);
    if ((fVar4 < 100.0 == NAN(fVar4)) || (fVar4 <= -100.0)) {
      func_0x0c4c8e50(*(undefined4 *)(unaff_r4 + 0x38));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x84));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x3c));
      uVar2 = 0x2cb7c054;
    }
    else {
      if (fVar4 < 0.0 != NAN(fVar4)) goto LAB_0c3c5ef2;
      fRam2010b32c = fRam2010b32c + fVar4;
      fVar4 = *(float *)(unaff_r4 + 0x40) - *(float *)(unaff_r4 + 0x88);
      *(float *)(unaff_r4 + 0x84) = fVar3;
      if ((fVar4 < 100.0 != NAN(fVar4)) && (-100.0 < fVar4)) {
        if (fVar4 < 0.0 != NAN(fVar4)) {
          func_0x0c4c8e50(*(undefined4 *)(unaff_r4 + 0x38));
          FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x88));
          FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x40));
          FUN_0c130d20(3,0x2cb7c0f0,_FUN_0c3c5f70);
          return;
        }
        fRam2010b330 = fRam2010b330 + fVar4;
        *(float *)(unaff_r4 + 0x88) = *(float *)(unaff_r4 + 0x40);
        FUN_0c67ddfc(fVar3);
        FUN_0c67ddfc();
        FUN_0c67ddfc();
        FUN_0c130d20(7,0x2cb7c0b8,_FUN_0c3c5f70);
        return;
      }
      func_0x0c4c8e50(*(undefined4 *)(unaff_r4 + 0x38));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x88));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x40));
      uVar2 = 0x2cb7c094;
    }
    FUN_0c130d20(3,uVar2,_FUN_0c3c5f70);
    *(undefined4 *)(unaff_r4 + 0x84) = 0;
    *(undefined4 *)(unaff_r4 + 0x88) = 0;
  }
  return;
}


