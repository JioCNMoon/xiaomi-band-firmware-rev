// FUN_0c63c150 @ 0xc63c150  (thumb)

int FUN_0c63c150(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *unaff_r7;
  undefined4 *puVar11;
  undefined8 uVar12;
  
  unaff_r4[3] = unaff_r4[3] | 4;
  if (in_r3 << 0x11 < 0) {
    unaff_r4[3] = unaff_r4[3] | 0x22;
  }
  uVar2 = FUN_0c31afe0(0x2cc0e5b8,*(undefined1 *)(unaff_r4 + 4));
  *(undefined1 *)(unaff_r4 + 4) = uVar2;
  uVar2 = FUN_0c31ae94(0x2cc0e624,(int)*(char *)((int)unaff_r4 + 0x11));
  piVar10 = unaff_r7 + 0xb8;
  *(undefined1 *)((int)unaff_r4 + 0x11) = uVar2;
  iVar3 = FUN_0c31adb0(0x2cbafa28,piVar10,0x2cc0e7a8);
  if ((iVar3 < 0) ||
     (((*piVar10 == 0x765f6f6e && (unaff_r7[0xb9] == 0x65756c61)) &&
      (*(char *)(unaff_r7 + 0xba) == '\0')))) {
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0e7b4,*puVar7);
  }
  else {
    iVar3 = FUN_0c1101a4(*unaff_r4,0x3f06,piVar10);
    if (iVar3 < 0) {
      puVar7 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e6dc,*puVar7);
    }
  }
  unaff_r7[6] = 0;
  iVar3 = FUN_0c22965c(0x2ccdb900,0,unaff_r7 + 6,1);
  unaff_r4[5] = iVar3;
  if (iVar3 < 0) {
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0e7dc,*puVar7);
    FUN_0c0f9e48(*unaff_r4);
    piVar8 = (int *)FUN_0c1245bc();
    if (0 < *piVar8) {
      iVar3 = -*piVar8;
      FUN_0c130d20(3,0x2cc0e80c,iVar3);
      return iVar3;
    }
  }
  else {
    uVar12 = FUN_0c22987c();
    uVar1 = uRam2ccdb904;
    *(undefined8 *)(unaff_r7 + 6) = uVar12;
    uVar4 = unaff_r4[5];
    *(undefined1 *)(unaff_r7 + 8) = 0;
    FUN_0c2297a0(uVar4,unaff_r7 + 6,uVar1);
  }
  iVar3 = 0;
  puVar11 = unaff_r7 + 2;
  *piVar10 = (int)unaff_r4;
  unaff_r7[0xba] = piVar10;
  puVar9 = unaff_r7 + 0x6e;
  puVar7 = unaff_r7;
  while( true ) {
    uVar4 = *puVar7;
    puVar9[0x24] = piVar10;
    iVar5 = FUN_0c10ad34(uVar4,0x801,0);
    puVar9[0x23] = iVar5;
    if (iVar5 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e828,iVar3,*puVar6);
    }
    else {
      iVar5 = FUN_0c13d120(iVar5,*puVar11,unaff_r7[iVar3 + 4]);
      if (iVar5 < 0) goto LAB_0c63c296;
      uVar4 = FUN_0c21e814();
      iVar5 = FUN_0c21c7dc(uVar4,puVar9,puVar9[0x23]);
      if (iVar5 < 0) goto LAB_0c63c296;
      *puVar9 = puVar9;
      iVar5 = Surname(puVar9[0x23],0x10);
      if ((iVar5 < 0) || (iVar5 = FUN_0c21c8b8(puVar9,1,&UNK_0c6fb0d1), iVar5 < 0))
      goto LAB_0c63c296;
    }
    puVar9 = puVar9 + 0x25;
    puVar11 = puVar11 + 1;
    if (iVar3 != 0) break;
    iVar3 = 1;
    puVar7 = puVar7 + 1;
  }
  uVar4 = FUN_0c21e814();
  FUN_0c223994(uVar4,unaff_r7 + 0xba);
  unaff_r4[6] = unaff_r4;
  uVar4 = FUN_0c21e814();
  FUN_0c223994(uVar4,unaff_r7 + 0x4c);
  uVar4 = FUN_0c21e814();
  iVar5 = FUN_0c21b9a4(uVar4,0);
  if (iVar5 < 0) {
    FUN_0c130d20(3,0x2cc0e840,iVar5);
    iVar3 = unaff_r7[0x91];
  }
  else {
LAB_0c63c296:
    iVar3 = unaff_r7[0x91];
  }
  if (iVar3 < 1) {
    iVar3 = unaff_r7[0xb6];
  }
  else {
    FUN_0c0f9e48();
    iVar3 = unaff_r7[0xb6];
  }
  if (0 < iVar3) {
    FUN_0c0f9e48();
  }
  FUN_0c0f9e48(*unaff_r4);
  return iVar5;
}


