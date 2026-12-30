// FUN_0c63c248 @ 0xc63c248  (thumb)

int FUN_0c63c248(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  
  while ((in_NG == in_OV &&
         (unaff_r11 = FUN_0c21c8b8(unaff_r5,1,&UNK_0c6fb0d1), iVar3 = unaff_r5, puVar4 = unaff_r9,
         -1 < unaff_r11))) {
    while( true ) {
      unaff_r5 = iVar3 + 0x94;
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r10 != 0) {
        uVar1 = FUN_0c21e814();
        FUN_0c223994(uVar1,unaff_r7 + 0x2e8);
        unaff_r4[6] = unaff_r4;
        uVar1 = FUN_0c21e814();
        FUN_0c223994(uVar1,unaff_r7 + 0x130);
        uVar1 = FUN_0c21e814();
        unaff_r11 = FUN_0c21b9a4(uVar1,0);
        if (-1 < unaff_r11) goto LAB_0c63c296;
        FUN_0c130d20(3,0x2cc0e840,unaff_r11);
        if (*(int *)(unaff_r7 + 0x244) < 1) goto LAB_0c63c29e;
        goto LAB_0c63c2f0;
      }
      unaff_r10 = 1;
      unaff_r9 = puVar4 + 1;
      uVar1 = *puVar4;
      *(undefined4 *)(iVar3 + 0x124) = unaff_r6;
      iVar2 = FUN_0c10ad34(uVar1,0x801,0);
      *(int *)(iVar3 + 0x120) = iVar2;
      if (-1 < iVar2) break;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e828,1,*puVar4);
      iVar3 = unaff_r5;
      puVar4 = unaff_r9;
    }
    unaff_r11 = FUN_0c13d120(iVar2,*unaff_r8,*(undefined4 *)(unaff_r7 + 0x14));
    if (unaff_r11 < 0) break;
    uVar1 = FUN_0c21e814();
    unaff_r11 = FUN_0c21c7dc(uVar1,unaff_r5,*(undefined4 *)(iVar3 + 0x120));
    if (unaff_r11 < 0) break;
    *(int *)unaff_r5 = unaff_r5;
    unaff_r11 = Surname(*(undefined4 *)(iVar3 + 0x120),0x10);
    in_OV = '\0';
    in_NG = unaff_r11 < 0;
  }
LAB_0c63c296:
  if (*(int *)(unaff_r7 + 0x244) < 1) {
LAB_0c63c29e:
    iVar3 = *(int *)(unaff_r7 + 0x2d8);
  }
  else {
LAB_0c63c2f0:
    FUN_0c0f9e48();
    iVar3 = *(int *)(unaff_r7 + 0x2d8);
  }
  if (0 < iVar3) {
    FUN_0c0f9e48();
  }
  FUN_0c0f9e48(*unaff_r4);
  return unaff_r11;
}


