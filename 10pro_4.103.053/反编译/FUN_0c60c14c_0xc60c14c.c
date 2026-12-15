// FUN_0c60c14c @ 0xc60c14c  (thumb)

uint FUN_0c60c14c(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int iVar14;
  undefined8 uStack_b8;
  int iStack_b0;
  int iStack_ac;
  uint uStack_a4;
  int iStack_90;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  int iStack_6c;
  undefined4 auStack_58 [2];
  undefined1 auStack_50 [12];
  undefined4 uStack_44;
  
  if (param_1 == 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc48820,0x2cc49d08,0x2cdc624c);
    return uVar2;
  }
  func_0x0c596e18(&iStack_b0,0,0x28);
  func_0x0c596e18(auStack_58,0,0x30);
  if ((*(char **)(param_1 + 0x114) == (char *)0x0) || (**(char **)(param_1 + 0x114) != '\a')) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc48838,0x2cc49d08,0x2cdc624c);
    return uVar2;
  }
  uStack_b8 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_b8,auStack_84);
  if (iStack_6c == 0) {
    uVar2 = 6;
  }
  else {
    uVar2 = iStack_6c - 1;
  }
  uVar12 = iStack_80 + iStack_7c * 0x3c;
  uVar3 = FUN_0ca4ef40(6,0,0x2cc48874,0x2cc49d08,0x2cdc624c);
  piVar7 = piRam20105510 + -0xb;
  piVar10 = (int *)(*piRam20105510 + -0x2c);
  if (piRam20105510 == (int *)0x20105510) {
    return uVar3;
  }
  cVar1 = (char)piRam20105510[-9];
  cVar9 = *(char *)((int)piRam20105510 + -0x23);
  cVar6 = (char)piRam20105510[-6];
  iVar11 = iStack_7c;
  iVar14 = iStack_80;
  if (cVar1 == '\0') goto LAB_0c60c284;
  while( true ) {
    if (cVar9 != '\0') goto LAB_0c60c284;
    if (cVar6 != '\x01') goto LAB_0c60c284;
    uVar3 = *piVar7 + piVar7[1] * 0x3c;
    uVar4 = ((((int)uVar3 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar3 < uVar12)) + -1 +
            (uint)(uVar3 - uVar12 != 0);
    bVar13 = 9 < (uVar3 - uVar12) - 1;
    uVar3 = uVar4 - !bVar13;
    if (uVar4 == 0 && bVar13 <= uVar4) break;
LAB_0c60c268:
    while( true ) {
      piVar7 = piVar10;
      piVar10 = (int *)(piVar7[0xb] + -0x2c);
      if (piVar7 == (int *)0x201054e4) {
        return uVar3;
      }
      cVar1 = (char)piVar7[2];
      cVar6 = (char)piVar7[5];
      cVar9 = *(char *)((int)piVar7 + 9);
      if (cVar1 != '\0') break;
LAB_0c60c284:
      uVar3 = FUN_0ca4ef40(3,0,0x2cc4889c,0x2cc49d08,0x2cdc624c,cVar1,cVar9,cVar6,iVar11,iVar14);
    }
  }
  uVar3 = piVar7[3];
  if (uVar3 == 0x200) {
    iVar5 = FUN_0c8edd04(auStack_84);
    if (iVar5 == 0) goto LAB_0c60c2b2;
LAB_0c60c2d4:
    *(undefined1 *)((int)piVar7 + 10) = 1;
    func_0x0c596958(&iStack_b0,piVar7,0x28);
LAB_0c60c2ee:
    iVar11 = piVar7[10];
    func_0x0c596e18(0x2010551c,0,0x20);
    FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar11);
    FUN_0c60a3bc(0x2010551c,piVar7,0x38);
    FUN_0c60ae0c();
  }
  else {
    if (uVar3 == 0x100) {
      iVar5 = FUN_0c8ede1c(auStack_84);
      if (iVar5 != 0) goto LAB_0c60c2d4;
LAB_0c60c2b2:
      uVar3 = piVar7[3];
    }
    if (uVar3 != 0) {
      if ((1 << (uVar2 & 0xff) & uVar3) == 0) goto LAB_0c60c268;
      *(undefined1 *)((int)piVar7 + 10) = 1;
      func_0x0c596958(&iStack_b0,piVar7,0x28);
      goto LAB_0c60c2ee;
    }
    func_0x0c596958(&iStack_b0,piVar7,0x28);
  }
  bVar13 = uStack_a4 != 0x100;
  if (bVar13) {
    uStack_a4 = LZCOUNT(uStack_a4 - 0x200);
  }
  piVar10 = (int *)*piRam2010558c;
  if (bVar13) {
    uStack_a4 = uStack_a4 >> 5;
  }
  else {
    uStack_a4 = 2;
  }
  iVar11 = iStack_b0 + iStack_ac * 0x3c;
  piVar7 = piRam2010558c + -9;
  if (piRam2010558c != (int *)0x2010558c) {
    do {
      piVar8 = piVar10 + -9;
      if ((*(byte *)(piVar7 + 4) == uStack_a4) &&
         (iVar11 >> 0x1f == piVar7[3] && iVar11 == piVar7[2])) {
        piVar7 = piRam20105510 + -0xb;
        piVar10 = (int *)*piRam20105510;
        if (piRam20105510 != (int *)0x20105510) goto LAB_0c60c382;
        goto LAB_0c60c390;
      }
      piVar10 = (int *)*piVar10;
      piVar7 = piVar8;
    } while (piVar8 != (int *)0x20105568);
  }
  FUN_0ca4ef40(6,0,0x2cc48564,0x2cc49d08,0x2cdc6030,iStack_ac,iStack_b0);
LAB_0c60c390:
  auStack_58[0] = 0;
  func_0x0c596958(auStack_50,&iStack_b0,0x28);
  FUN_0ca4ef40(6,0,0x2cc488c4,0x2cc49d08,0x2cdc624c,uStack_44,iStack_90,iStack_ac,iStack_b0);
  uVar2 = FUN_0c60a8e8(auStack_58);
  return uVar2;
  while (piVar10 = (int *)*piVar10, piVar7 = piVar8, piVar8 != (int *)0x201054e4) {
LAB_0c60c382:
    piVar8 = piVar10 + -0xb;
    if (piVar7[10] == iStack_90) {
      piVar7[4] = 0;
      break;
    }
  }
  goto LAB_0c60c390;
}


