// FUN_0c31c178 @ 0xc31c178  (thumb)

void FUN_0c31c178(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint unaff_r4;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int **)(param_1 + 0x8c) != (int *)0x0) && (iVar4 = **(int **)(param_1 + 0x8c), iVar4 != 0))
  {
    iVar5 = *(int *)(iVar4 + 0xc);
    uVar6 = *(uint *)(iVar4 + 0x10);
    if ((iVar5 != 0) && (unaff_r4 = param_3, param_3 <= uVar6)) {
      func_0x0c595e30(param_2,iVar5);
      *(uint *)(iVar4 + 0xc) = iVar5 + param_3;
      *(uint *)(iVar4 + 0x10) = uVar6 - param_3;
      return;
    }
    FUN_0c31bab8(param_1,0x2cbf68c8);
  }
  FUN_0c31bab8(param_1,0x2cbf68e0);
  iVar4 = *(int *)(unaff_r4 + 0xc);
  FUN_0c324408();
LAB_0c31c1e4:
  uVar1 = FUN_0c324488(iVar4);
  iVar5 = *(int *)(iVar4 + 0x148);
  if (iVar5 != 0x49444154) {
    while( true ) {
      if ((int)(*(uint *)(iVar4 + 0xa0) << 0x1d) < 0) {
        *(uint *)(iVar4 + 0xa0) = *(uint *)(iVar4 + 0xa0) | 0x2008;
      }
      if (iVar5 == 0x49484452) {
        FUN_0c324740(iVar4,extraout_r1);
        goto LAB_0c31c1e4;
      }
      if (iVar5 != 0x49454e44) break;
      FUN_0c3249fc(iVar4,extraout_r1);
      uVar1 = FUN_0c324488(iVar4);
      iVar5 = *(int *)(iVar4 + 0x148);
      if (iVar5 == 0x49444154) goto LAB_0c31c228;
    }
    iVar3 = FUN_0c318e94(iVar4,iVar5);
    if (iVar3 == 0) {
      if (iVar5 == 0x504c5445) {
        FUN_0c324840(iVar4,extraout_r1,uVar1);
      }
      else if (iVar5 == 0x624b4744) {
        FUN_0c325670(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x6348524d) {
        FUN_0c324c5c(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x65584966) {
        FUN_0c3257f4(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x67414d41) {
        FUN_0c324a40(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x68495354) {
        FUN_0c325904(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x6f464673) {
        FUN_0c325a98(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x7043414c) {
        FUN_0c325b70(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x7343414c) {
        FUN_0c325d7c(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x70485973) {
        FUN_0c3259dc(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x73424954) {
        FUN_0c324ad4(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x73524742) {
        FUN_0c324da0(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x69434350) {
        FUN_0c324e60(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x73504c54) {
        FUN_0c3252b0(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x74455874) {
        FUN_0c325ff8(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x74494d45) {
        FUN_0c325f48(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x74524e53) {
        FUN_0c325504(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x7a545874) {
        FUN_0c326138(iVar4,extraout_r1);
      }
      else if (iVar5 == 0x69545874) {
        FUN_0c326304(iVar4,extraout_r1);
      }
      else {
        FUN_0c326538(iVar4,extraout_r1,uVar1,0);
      }
    }
    else {
      FUN_0c326538(iVar4,extraout_r1,uVar1,iVar3);
      if (iVar5 == 0x504c5445) {
        *(uint *)(iVar4 + 0xa0) = *(uint *)(iVar4 + 0xa0) | 2;
      }
    }
    goto LAB_0c31c1e4;
  }
LAB_0c31c228:
  uVar6 = *(uint *)(iVar4 + 0xa0);
  bVar7 = (uVar6 & 2) != 0;
  iVar3 = uVar6 << 0x1f;
  if (-1 < iVar3) {
    iVar2 = FUN_0c31bc90(iVar4,0x2cbf68f4);
    iRam62d4f014 = iVar4 + iVar3 + (uint)bVar7;
    *(char *)(iVar2 + -0x4e9587f6) = (char)iVar5;
    (*(code *)0x49444154)(*(undefined4 *)(iVar3 + 0x10));
    return;
  }
  if ((*(char *)(iVar4 + 0x17b) == '\x03') && (-1 < (int)(uVar6 << 0x1e))) {
    FUN_0c31bc90(iVar4,0x2cbf6910);
  }
  else if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0c31c240;
  FUN_0c31bcb0(iVar4,0x2cbf692c);
  uVar6 = *(uint *)(iVar4 + 0xa0);
LAB_0c31c240:
  *(uint *)(iVar4 + 0xa0) = uVar6 | 4;
  iVar5 = FUN_0c318e94(iVar4,0x49444154);
  if (iVar5 == 0) {
    *(undefined4 *)(iVar4 + 0x160) = uVar1;
    return;
  }
  FUN_0c326538(iVar4,extraout_r1,uVar1,iVar5);
  *(undefined4 *)(iVar4 + 0x160) = 0;
  return;
}


