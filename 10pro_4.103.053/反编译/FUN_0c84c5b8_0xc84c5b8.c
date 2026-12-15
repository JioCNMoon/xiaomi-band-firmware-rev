// FUN_0c84c5b8 @ 0xc84c5b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89d6d2) */
/* WARNING: Removing unreachable block (ram,0x0c89d704) */

void FUN_0c84c5b8(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 auStack_128 [236];
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
    return;
  }
  if (*piVar5 == 0) {
    return;
  }
  if (iRam201164e0 == 0) {
    return;
  }
  pbVar8 = *(byte **)(iRam201164e0 + 0xad0);
  if (pbVar8 == (byte *)0x0) {
    return;
  }
  iVar6 = piVar5[1];
  if (iVar6 < 0) {
    return;
  }
  if ((int)(uint)*pbVar8 <= iVar6) {
    return;
  }
  bVar2 = pbVar8[iVar6 * 0x70 + 0x95];
  puVar10 = *(undefined4 **)(pbVar8 + iVar6 * 0x70 + 0x30);
  if (piVar5[0x44] == 0) {
    iVar3 = piVar5[3];
    if (iVar3 != 0) {
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c84c61a;
      goto LAB_0c84c6e2;
    }
    iVar3 = piVar5[0x22];
    if (iVar3 == 0) goto LAB_0c84c71c;
    if (bVar2 == 0) goto LAB_0c84c774;
    if (puVar10 != (undefined4 *)0x0) goto LAB_0c84c636;
LAB_0c84c6f2:
    func_0x0c5973b8(iVar3,0x2cbd9654);
    iVar3 = piVar5[0x41];
    if (iVar3 == 0) {
LAB_0c84c702:
      iVar3 = piVar5[0x42];
      if (iVar3 == 0) goto LAB_0c84c7b6;
      if (bVar2 == 0) goto LAB_0c84c730;
LAB_0c84c674:
      func_0x0c5964b8(iVar3,1);
    }
    else {
LAB_0c84c65e:
      func_0x0c5973b8(iVar3,0x2cc8e008,*(undefined4 *)(pbVar8 + iVar6 * 0x70 + 0x34));
      iVar3 = piVar5[0x42];
      if (iVar3 != 0) goto LAB_0c84c674;
    }
    iVar3 = piVar5[0x43];
    if (iVar3 == 0) goto LAB_0c84c742;
  }
  else {
    if (puVar10 == (undefined4 *)0x0) {
LAB_0c84c6e2:
      iVar3 = piVar5[0x22];
      if (iVar3 == 0) {
LAB_0c84c71c:
        iVar3 = piVar5[0x41];
        if (iVar3 == 0) goto LAB_0c84c702;
        if (bVar2 != 0) goto LAB_0c84c65e;
      }
      else {
        if (bVar2 != 0) goto LAB_0c84c6f2;
LAB_0c84c774:
        func_0x0c5973b8(iVar3,0x2cbd9654);
        iVar3 = piVar5[0x41];
        if (iVar3 == 0) goto LAB_0c84c730;
      }
      func_0x0c5973b8(iVar3,0x2cbd9654);
LAB_0c84c730:
      iVar3 = piVar5[0x43];
      if (iVar3 == 0) goto LAB_0c84c742;
LAB_0c84c73a:
      func_0x0c5973b8(iVar3,0x2ccbb604);
      goto LAB_0c84c742;
    }
    func_0x0c5963e8(piVar5[0x44],puVar10[2]);
    iVar3 = piVar5[3];
    if (iVar3 == 0) {
      iVar3 = piVar5[0x22];
    }
    else {
LAB_0c84c61a:
      func_0x0c5973b8(iVar3,0x2cbe8de4,*puVar10);
      iVar3 = piVar5[0x22];
    }
    if (iVar3 == 0) goto LAB_0c84c71c;
    if (bVar2 == 0) goto LAB_0c84c774;
LAB_0c84c636:
    FUN_0c842280(*(undefined2 *)(pbVar8 + iVar6 * 0x70 + 0x40));
    uVar4 = FUN_0ca41974();
    func_0x0c5973b8(iVar3,0x2cbe8de4,uVar4);
    iVar3 = piVar5[0x41];
    if (iVar3 != 0) goto LAB_0c84c65e;
    iVar3 = piVar5[0x42];
    if (iVar3 != 0) goto LAB_0c84c674;
LAB_0c84c7b6:
    iVar3 = piVar5[0x43];
    if (iVar3 == 0) goto LAB_0c84c742;
    if (bVar2 == 0) goto LAB_0c84c73a;
  }
  iVar7 = (int)*(short *)(pbVar8 + iVar6 * 0x70 + 0x3c);
  iVar9 = (int)*(short *)(pbVar8 + iVar6 * 0x70 + 0x38);
  FUN_0c9081b0(auStack_128);
  iVar6 = func_0x0c597140(auStack_128,0x2cc5cea0);
  if (iVar6 == 0) {
    if (iVar7 < 0) {
      if (iVar9 < 0) {
        func_0x0c5973b8(iVar3,0x2ccbb44c,-iVar7,-iVar9);
      }
      else {
        func_0x0c5973b8(iVar3,0x2ccbb440,-iVar7,iVar9);
      }
    }
    else {
      func_0x0c5973b8(iVar3,0x2ccbb434,iVar7,iVar9);
    }
    func_0x0c597700(iVar3,0);
  }
  else {
    func_0x0c5973b8(iVar3,0x2cca8b44,iVar7,iVar9);
    FUN_0c9081b0(auStack_128);
    iVar6 = func_0x0c597140(auStack_128,0x2cc5cea8);
    if (iVar6 == 0) {
      func_0x0c597700(iVar3,0,0);
    }
  }
LAB_0c84c742:
  if (piVar5[3] != 0) {
    FUN_0c89d674();
  }
  if (piVar5[0x22] != 0) {
    FUN_0c89d674();
  }
  if (piVar5[0x41] != 0) {
    FUN_0c89d674();
  }
  iVar6 = piVar5[0x43];
  if (iVar6 == 0) {
    return;
  }
  uStack_28 = 0;
  uStack_30 = 0;
  iStack_2c = iVar6;
  func_0x0c596120(uRam20116bd0,&uStack_30,0);
  func_0x0c5974f0(iVar6);
  iStack_3c = 0;
  uVar4 = func_0x0c596100(iVar6,0,0x5a);
  iVar3 = *(int *)(iVar6 + 0x34);
  cVar1 = *(char *)(iVar3 + iStack_3c);
  uStack_30 = uVar4;
  while (cVar1 != '\0') {
    func_0x0c596090(iVar3,&uStack_38,&uStack_34,&iStack_3c);
    func_0x0c596f18(uVar4,&uStack_30,uStack_38,uStack_34);
    iVar3 = *(int *)(iVar6 + 0x34);
    cVar1 = *(char *)(iVar3 + iStack_3c);
  }
  *(byte *)(iVar6 + 0x70) = *(byte *)(iVar6 + 0x70) | 1;
  iVar6 = FUN_0c89d134(iVar6);
  if (iVar6 != 0) {
    func_0x0c597698(uRam20116bd0,iVar6,0);
  }
  return;
}


