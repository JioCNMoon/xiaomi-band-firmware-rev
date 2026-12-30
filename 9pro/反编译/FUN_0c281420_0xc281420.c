// FUN_0c281420 @ 0xc281420  (thumb)

void FUN_0c281420(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_r4;
  char in_ZR;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  if (in_ZR == '\0') {
    return;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    uVar3 = FUN_0c281214();
    *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
LAB_0c281350:
    FUN_0c27d46c(3,unaff_r4 + 8);
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
    return;
  }
  if (iVar1 == 1) {
    fVar4 = (float)FUN_0c281214();
    fVar5 = (float)(longlong)*(int *)(unaff_r4 + 8);
    *(float *)(unaff_r4 + 0x10) = fVar4;
    if ((*(float *)(unaff_r4 + 0xc) < fVar5 != (NAN(*(float *)(unaff_r4 + 0xc)) || NAN(fVar5))) ||
       (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5)))) goto LAB_0c281350;
    *(undefined4 *)(unaff_r4 + 4) = 0;
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    fVar4 = (float)FUN_0c281214();
    fVar5 = (float)(longlong)*(int *)(unaff_r4 + 8);
    *(float *)(unaff_r4 + 0x14) = fVar4;
    *(undefined4 *)(unaff_r4 + 4) = 0;
    if (((*(float *)(unaff_r4 + 0xc) < fVar5 != (NAN(*(float *)(unaff_r4 + 0xc)) || NAN(fVar5))) &&
        (*(float *)(unaff_r4 + 0x10) < fVar5)) || (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))))
    goto LAB_0c281460;
  }
  FUN_0c27d344();
LAB_0c281460:
  if (*(int *)(unaff_r4 + 8) == 0x29) {
    puVar2 = (undefined1 *)0x200cdf30;
  }
  else {
    if (*(int *)(unaff_r4 + 8) != 0x2b) {
      return;
    }
    puVar2 = (undefined1 *)0x200cdf32;
  }
  *puVar2 = 1;
  return;
}


