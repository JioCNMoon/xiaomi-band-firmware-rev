// FUN_0c10f100 @ 0xc10f100  (thumb)

void FUN_0c10f100(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_r3;
  int unaff_r4;
  ushort *unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  
  uVar2 = unaff_r5[4];
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  iVar3 = FUN_0c10dc94();
  if (iVar3 == 1) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
  }
  else {
    uVar4 = FUN_0c110718((char)uVar2);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
  }
  *(undefined2 *)(unaff_r4 + 0x30) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  puVar5 = (undefined4 *)FUN_0c10d8a8();
  FUN_0c11058c(*puVar5,(char)unaff_r5[4],*(undefined4 *)(unaff_r7 + 4));
  cVar1 = (char)unaff_r5[4];
  if (cRam20101334 != '\0') {
    FUN_0c10e614();
    cVar1 = (char)unaff_r5[4];
  }
  if (cVar1 == '\f') {
    if (*(int *)(unaff_r7 + 4) == 0x7fff) {
      iVar3 = func_0x0c113c24();
      iVar7 = func_0x0c113d3c();
      if (iVar3 / 2 < iVar7 / 2) {
        iVar3 = iVar3 / 2 + 1;
        *(int *)(unaff_r7 + 4) = iVar3;
      }
      else {
        iVar3 = iVar7 / 2 + 1;
        *(int *)(unaff_r7 + 4) = iVar3;
      }
      if (unaff_r11 != 0x7fff) goto LAB_0c10f148;
    }
    else {
      if (unaff_r11 != 0x7fff) goto LAB_0c10f148;
      iVar3 = func_0x0c113c24();
      iVar7 = func_0x0c113d3c();
      if (iVar3 / 2 < iVar7 / 2) {
        iVar3 = iVar3 / 2 + 1;
      }
      else {
        iVar3 = iVar7 / 2 + 1;
      }
    }
    *(int *)(unaff_r7 + 8) = iVar3;
  }
LAB_0c10f148:
  piVar6 = (int *)func_0x0c113b04(0x20101328);
  if (piVar6 != (int *)0x0) {
    iVar3 = *(int *)(unaff_r7 + 4);
    *piVar6 = unaff_r4;
    piVar6[3] = iVar3;
    piVar6[4] = *(int *)(unaff_r7 + 8);
    *(char *)(piVar6 + 1) = (char)unaff_r5[4];
    piVar6[2] = unaff_r8;
    func_0x0c113dbc(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c4d49;
    uVar2 = *unaff_r5;
    *(uint *)(unaff_r7 + 0x50) = -(uint)unaff_r5[1];
    *(byte *)(unaff_r7 + 0x7c) = *(byte *)(unaff_r7 + 0x7c) & 0xfe;
    uVar4 = *(undefined4 *)(unaff_r5 + 8);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r5 + 6);
    *(uint *)(unaff_r7 + 0x4c) = (uint)uVar2;
    *(undefined4 *)(unaff_r7 + 0x24) = 0x2c4cb1;
    *(undefined4 *)(unaff_r7 + 0x28) = 0x2c443d;
    *(int **)(unaff_r7 + 0x18) = piVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xcf000000;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x437f0000;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    func_0x0c113abc(unaff_r7 + 0x18);
  }
  return;
}


