// FUN_0c63c180 @ 0xc63c180  (thumb)

int FUN_0c63c180(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 in_r3;
  undefined4 *unaff_r4;
  undefined4 *puVar8;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  *(undefined1 *)((int)unaff_r4 + 0x11) = in_r3;
  iVar2 = FUN_0c31adb0();
  if ((iVar2 < 0) ||
     (((*unaff_r6 == 0x765f6f6e && (unaff_r7[0xb9] == 0x65756c61)) &&
      (*(char *)(unaff_r7 + 0xba) == '\0')))) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0e7b4,*puVar6);
  }
  else {
    iVar2 = FUN_0c1101a4(*unaff_r4,0x3f06);
    if (iVar2 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e6dc,*puVar6);
    }
  }
  unaff_r7[6] = 0;
  iVar2 = FUN_0c22965c(0x2ccdb900,0,unaff_r7 + 6,1);
  unaff_r4[5] = iVar2;
  if (iVar2 < 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0e7dc,*puVar6);
    FUN_0c0f9e48(*unaff_r4);
    piVar7 = (int *)FUN_0c1245bc();
    if (0 < *piVar7) {
      iVar2 = -*piVar7;
      FUN_0c130d20(3,0x2cc0e80c,iVar2);
      return iVar2;
    }
  }
  else {
    uVar10 = FUN_0c22987c();
    uVar1 = uRam2ccdb904;
    *(undefined8 *)(unaff_r7 + 6) = uVar10;
    uVar3 = unaff_r4[5];
    *(undefined1 *)(unaff_r7 + 8) = 0;
    FUN_0c2297a0(uVar3,unaff_r7 + 6,uVar1);
  }
  iVar2 = 0;
  puVar9 = unaff_r7 + 2;
  *unaff_r6 = (int)unaff_r4;
  unaff_r6[2] = (int)unaff_r6;
  puVar8 = unaff_r7 + 0x6e;
  puVar6 = unaff_r7;
  while( true ) {
    uVar3 = *puVar6;
    puVar8[0x24] = unaff_r6;
    iVar4 = FUN_0c10ad34(uVar3,0x801,0);
    puVar8[0x23] = iVar4;
    if (iVar4 < 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e828,iVar2,*puVar5);
    }
    else {
      iVar4 = FUN_0c13d120(iVar4,*puVar9,unaff_r7[iVar2 + 4]);
      if (iVar4 < 0) goto LAB_0c63c296;
      uVar3 = FUN_0c21e814();
      iVar4 = FUN_0c21c7dc(uVar3,puVar8,puVar8[0x23]);
      if (iVar4 < 0) goto LAB_0c63c296;
      *puVar8 = puVar8;
      iVar4 = Surname(puVar8[0x23],0x10);
      if ((iVar4 < 0) || (iVar4 = FUN_0c21c8b8(puVar8,1,&UNK_0c6fb0d1), iVar4 < 0))
      goto LAB_0c63c296;
    }
    puVar8 = puVar8 + 0x25;
    puVar9 = puVar9 + 1;
    if (iVar2 != 0) break;
    iVar2 = 1;
    puVar6 = puVar6 + 1;
  }
  uVar3 = FUN_0c21e814();
  FUN_0c223994(uVar3,unaff_r7 + 0xba);
  unaff_r4[6] = unaff_r4;
  uVar3 = FUN_0c21e814();
  FUN_0c223994(uVar3,unaff_r7 + 0x4c);
  uVar3 = FUN_0c21e814();
  iVar4 = FUN_0c21b9a4(uVar3,0);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cc0e840,iVar4);
    iVar2 = unaff_r7[0x91];
  }
  else {
LAB_0c63c296:
    iVar2 = unaff_r7[0x91];
  }
  if (iVar2 < 1) {
    iVar2 = unaff_r7[0xb6];
  }
  else {
    FUN_0c0f9e48();
    iVar2 = unaff_r7[0xb6];
  }
  if (0 < iVar2) {
    FUN_0c0f9e48();
  }
  FUN_0c0f9e48(*unaff_r4);
  return iVar4;
}


