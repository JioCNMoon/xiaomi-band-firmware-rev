// FUN_0c0c1864 @ 0xc0c1864  (thumb)

void FUN_0c0c1864(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c0a9e18();
  if (iVar1 != 0) {
    if (unaff_r6 == iVar1) {
      FUN_0c0a7770();
      FUN_0c0a7770(unaff_r7 + 4,*unaff_r7,unaff_r7[3],*(undefined4 *)(unaff_r6 + 0x18));
      FUN_0c0a7770(unaff_r7 + 8,0,0);
    }
    else {
      do {
        iVar2 = iVar1;
        iVar1 = FUN_0c0a9e38();
        if (iVar1 == 0) goto LAB_0c0c1884;
      } while (unaff_r6 != iVar1);
      if (*(int *)(iVar2 + 0x1c) == *(int *)(unaff_r6 + 0x1c)) {
        FUN_0c0a7770();
      }
      else {
        FUN_0c0a7770();
        FUN_0c0a7770(unaff_r7 + 4,0,unaff_r7[3]);
        FUN_0c0a7770(unaff_r7 + 8,unaff_r7[4],unaff_r7[7],*(undefined4 *)(unaff_r6 + 0x18));
      }
    }
  }
LAB_0c0c1884:
  uVar3 = unaff_r7[1];
  uVar4 = unaff_r7[2];
  uVar5 = unaff_r7[3];
  *unaff_r5 = *unaff_r7;
  unaff_r5[1] = uVar3;
  unaff_r5[2] = uVar4;
  unaff_r5[3] = uVar5;
  uVar3 = unaff_r7[5];
  uVar4 = unaff_r7[6];
  uVar5 = unaff_r7[7];
  unaff_r5[4] = unaff_r7[4];
  unaff_r5[5] = uVar3;
  unaff_r5[6] = uVar4;
  unaff_r5[7] = uVar5;
  uVar3 = unaff_r7[9];
  uVar4 = unaff_r7[10];
  uVar5 = unaff_r7[0xb];
  unaff_r5[8] = unaff_r7[8];
  unaff_r5[9] = uVar3;
  unaff_r5[10] = uVar4;
  unaff_r5[0xb] = uVar5;
  return;
}


