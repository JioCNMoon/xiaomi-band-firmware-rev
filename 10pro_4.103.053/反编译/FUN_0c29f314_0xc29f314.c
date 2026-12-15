// FUN_0c29f314 @ 0xc29f314  (thumb)

int FUN_0c29f314(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    FUN_0c29cd8c();
    return 0x17;
  }
  if (*(int *)(unaff_r6 + 4) == -1 && *(int *)(unaff_r4 + 0xc00) == -1) {
    iVar3 = *(int *)(unaff_r6 + -4);
  }
  else {
    FUN_0c2b8354();
    iVar3 = *(int *)(unaff_r6 + -4);
  }
  if (iVar3 < 0) {
    iVar3 = FUN_0ca27958(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0xb8);
    if (iVar3 != 0) {
      FUN_0ca2661c(*(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c29cd8c();
      return 0x17;
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 0xdc);
    *(undefined4 *)(unaff_r6 + -8) = *(undefined4 *)(unaff_r7 + 0xd8);
    *(undefined4 *)(unaff_r6 + -4) = uVar4;
  }
  while (iVar3 = FUN_0c2bea9c(), iVar3 == 0) {
    uVar5 = *(uint *)(unaff_r7 + 0x38);
    if (uVar5 == 0) {
      iVar1 = FUN_0c2b8384();
      if (iVar1 != 0) {
LAB_0c29f392:
        iVar3 = 0x2a;
      }
      break;
    }
    uVar2 = *(uint *)(unaff_r6 + -8);
    iVar3 = *(int *)(unaff_r6 + -4);
    if (uVar2 != 0 || iVar3 != 0) {
      if (iVar3 < (int)(uint)(uVar2 < uVar5)) {
        uVar5 = uVar5 - uVar2;
        *(undefined8 *)(unaff_r6 + -8) = 0;
      }
      else {
        *(uint *)(unaff_r6 + -8) = uVar2 - uVar5;
        *(uint *)(unaff_r6 + -4) = iVar3 - (uint)(uVar2 < uVar5);
        uVar5 = 0;
      }
    }
    uVar2 = FUN_0ca2a76c(*(undefined4 *)(unaff_r7 + 0xc));
    if (uVar2 != uVar5) {
      iVar3 = 0x37;
      break;
    }
    FUN_0c2b8310();
    iVar3 = FUN_0c2b8384();
    if (iVar3 != 0) goto LAB_0c29f392;
    FUN_0c2be79c(unaff_r7 + 0x68);
    iVar3 = FUN_0c2be078();
    if (iVar3 != 0) break;
  }
  FUN_0ca2661c(*(undefined4 *)(unaff_r7 + 0xc));
  return iVar3;
}


