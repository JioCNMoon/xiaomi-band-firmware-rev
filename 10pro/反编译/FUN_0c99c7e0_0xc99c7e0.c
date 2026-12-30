// FUN_0c99c7e0 @ 0xc99c7e0  (thumb)

int FUN_0c99c7e0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  
  iVar8 = *(int *)(param_1 + 0xb4);
  func_0x0ca00dc0();
  iVar6 = *(int *)(param_1 + 0x94);
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 < iVar6) {
    return 0;
  }
LAB_0c99c7f8:
  while (cVar9 = *(char *)(param_1 + 0xb8), cVar9 == '\0') {
    while (iVar6 < *(int *)(param_1 + 0x94)) {
      iVar6 = iVar6 + 1;
      if (iVar3 < iVar6) {
        return 0;
      }
    }
    uVar4 = 0;
    while ((uVar1 = func_0x0ca00838(param_1), uVar4 < uVar1 &&
           (iVar2 = func_0x0ca00260(param_1,uVar4), iVar2 != 0))) {
      iVar3 = func_0x0ca000b0(iVar2,0x40001);
      if (iVar3 == 0) {
        iVar7 = func_0x0ca00e20(iVar2);
        iVar5 = *(int *)(param_1 + 0x94);
        iVar3 = *(int *)(param_1 + 0x98);
        if (iVar5 <= iVar3) goto LAB_0c99c8aa;
        goto LAB_0c99c90a;
      }
      uVar4 = uVar4 + 1;
    }
    iVar3 = *(int *)(param_1 + 0x98);
LAB_0c99c90a:
    iVar6 = iVar6 + 1;
    if (iVar3 < iVar6) {
      return 0;
    }
  }
  if (cVar9 == '\x01') {
    iVar2 = *(int *)(param_1 + 0x94);
    if (iVar6 < iVar2) goto LAB_0c99c816;
    if (iVar3 < iVar2) goto LAB_0c99c808;
    uVar4 = 0;
    do {
      if (*(ushort *)(param_1 + 0xc0) == uVar4) break;
      if (uVar4 == iVar6 - iVar2) {
        iVar2 = *(int *)(*(int *)(param_1 + 0xbc) + uVar4 * 0x18 + 0xc);
        if (iVar2 != 0) goto LAB_0c99c8e8;
        break;
      }
      uVar4 = uVar4 + 1;
    } while ((int)(uVar4 + iVar2) <= iVar3);
    goto LAB_0c99c84c;
  }
LAB_0c99c808:
  iVar6 = iVar6 + 1;
  if (iVar3 < iVar6) {
    return 0;
  }
LAB_0c99c80e:
  while (cVar9 != '\x01') {
LAB_0c99c816:
    iVar6 = iVar6 + 1;
    if (iVar3 < iVar6) {
      return 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x94);
  do {
    if ((iVar2 <= iVar6) && (iVar2 <= iVar3)) {
      uVar4 = 0;
      while (*(ushort *)(param_1 + 0xc0) != uVar4) {
        if (uVar4 == iVar6 - iVar2) {
          iVar7 = *(int *)(*(int *)(param_1 + 0xbc) + uVar4 * 0x18 + 0xc);
          if ((iVar7 != 0) &&
             ((iVar5 = *(int *)(param_1 + 0x20) + iVar8, iVar5 <= *(int *)(iVar7 + 0x20) ||
              (iVar5 <= *(int *)(iVar7 + 0x28))))) goto LAB_0c99c8fc;
          break;
        }
        uVar4 = uVar4 + 1;
        if (iVar3 < (int)(uVar4 + iVar2)) break;
      }
    }
    iVar6 = iVar6 + 1;
    if (iVar3 < iVar6) {
      return 0;
    }
  } while( true );
  while( true ) {
    iVar2 = func_0x0ca00260(param_1,iVar7);
    iVar3 = *(int *)(param_1 + 0x98);
    if ((iVar3 < iVar5) || (iVar2 == 0)) break;
LAB_0c99c8aa:
    iVar3 = func_0x0ca000b0(iVar2,0x40001);
    iVar7 = iVar7 + 1;
    if (iVar3 == 0) {
      if (iVar6 == iVar5) {
        iVar3 = *(int *)(param_1 + 0x98);
        goto LAB_0c99c8e8;
      }
      iVar5 = iVar5 + 1;
    }
  }
  goto LAB_0c99c84c;
LAB_0c99c8e8:
  iVar7 = *(int *)(param_1 + 0x20) + iVar8;
  if ((iVar7 <= *(int *)(iVar2 + 0x20)) || (iVar7 <= *(int *)(iVar2 + 0x28))) {
LAB_0c99c8fc:
    if (iVar3 < iVar6) {
      return 0;
    }
    return iVar6;
  }
LAB_0c99c84c:
  iVar6 = iVar6 + 1;
  if (iVar3 < iVar6) {
    return 0;
  }
  if (cVar9 != '\0') {
    cVar9 = *(char *)(param_1 + 0xb8);
    goto LAB_0c99c80e;
  }
  goto LAB_0c99c7f8;
}


