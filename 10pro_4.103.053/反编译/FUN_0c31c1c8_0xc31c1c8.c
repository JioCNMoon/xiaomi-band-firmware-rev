// FUN_0c31c1c8 @ 0xc31c1c8  (thumb)

void FUN_0c31c1c8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  FUN_0c324408();
LAB_0c31c1e4:
  uVar1 = FUN_0c324488(param_1);
  iVar5 = *(int *)(param_1 + 0x148);
  if (iVar5 != 0x49444154) {
    while( true ) {
      if ((int)(*(uint *)(param_1 + 0xa0) << 0x1d) < 0) {
        *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x2008;
      }
      if (iVar5 == 0x49484452) {
        FUN_0c324740(param_1,param_2);
        goto LAB_0c31c1e4;
      }
      if (iVar5 != 0x49454e44) break;
      FUN_0c3249fc(param_1,param_2);
      uVar1 = FUN_0c324488(param_1);
      iVar5 = *(int *)(param_1 + 0x148);
      if (iVar5 == 0x49444154) goto LAB_0c31c228;
    }
    iVar3 = FUN_0c318e94(param_1,iVar5);
    if (iVar3 == 0) {
      if (iVar5 == 0x504c5445) {
        FUN_0c324840(param_1,param_2,uVar1);
      }
      else if (iVar5 == 0x624b4744) {
        FUN_0c325670(param_1,param_2);
      }
      else if (iVar5 == 0x6348524d) {
        FUN_0c324c5c(param_1,param_2);
      }
      else if (iVar5 == 0x65584966) {
        FUN_0c3257f4(param_1,param_2);
      }
      else if (iVar5 == 0x67414d41) {
        FUN_0c324a40(param_1,param_2);
      }
      else if (iVar5 == 0x68495354) {
        FUN_0c325904(param_1,param_2);
      }
      else if (iVar5 == 0x6f464673) {
        FUN_0c325a98(param_1,param_2);
      }
      else if (iVar5 == 0x7043414c) {
        FUN_0c325b70(param_1,param_2);
      }
      else if (iVar5 == 0x7343414c) {
        FUN_0c325d7c(param_1,param_2);
      }
      else if (iVar5 == 0x70485973) {
        FUN_0c3259dc(param_1,param_2);
      }
      else if (iVar5 == 0x73424954) {
        FUN_0c324ad4(param_1,param_2);
      }
      else if (iVar5 == 0x73524742) {
        FUN_0c324da0(param_1,param_2);
      }
      else if (iVar5 == 0x69434350) {
        FUN_0c324e60(param_1,param_2);
      }
      else if (iVar5 == 0x73504c54) {
        FUN_0c3252b0(param_1,param_2);
      }
      else if (iVar5 == 0x74455874) {
        FUN_0c325ff8(param_1,param_2);
      }
      else if (iVar5 == 0x74494d45) {
        FUN_0c325f48(param_1,param_2);
      }
      else if (iVar5 == 0x74524e53) {
        FUN_0c325504(param_1,param_2);
      }
      else if (iVar5 == 0x7a545874) {
        FUN_0c326138(param_1,param_2);
      }
      else if (iVar5 == 0x69545874) {
        FUN_0c326304(param_1,param_2);
      }
      else {
        FUN_0c326538(param_1,param_2,uVar1,0);
      }
    }
    else {
      FUN_0c326538(param_1,param_2,uVar1,iVar3);
      if (iVar5 == 0x504c5445) {
        *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 2;
      }
    }
    goto LAB_0c31c1e4;
  }
LAB_0c31c228:
  uVar4 = *(uint *)(param_1 + 0xa0);
  bVar6 = (uVar4 & 2) != 0;
  iVar3 = uVar4 << 0x1f;
  if (-1 < iVar3) {
    iVar2 = FUN_0c31bc90(param_1,0x2cbf68f4);
    iRam62d4f014 = param_1 + iVar3 + (uint)bVar6;
    *(char *)(iVar2 + -0x4e9587f6) = (char)iVar5;
    (*(code *)0x49444154)(*(undefined4 *)(iVar3 + 0x10));
    return;
  }
  if ((*(char *)(param_1 + 0x17b) == '\x03') && (-1 < (int)(uVar4 << 0x1e))) {
    FUN_0c31bc90(param_1,0x2cbf6910);
  }
  else if (-1 < (int)(uVar4 << 0x1c)) goto LAB_0c31c240;
  FUN_0c31bcb0(param_1,0x2cbf692c);
  uVar4 = *(uint *)(param_1 + 0xa0);
LAB_0c31c240:
  *(uint *)(param_1 + 0xa0) = uVar4 | 4;
  iVar5 = FUN_0c318e94(param_1,0x49444154);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x160) = uVar1;
    return;
  }
  FUN_0c326538(param_1,param_2,uVar1,iVar5);
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}


