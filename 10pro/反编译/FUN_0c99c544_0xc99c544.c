// FUN_0c99c544 @ 0xc99c544  (thumb)

int FUN_0c99c544(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x94);
  iVar10 = *(int *)(param_1 + 0x98);
  iVar1 = func_0x0ca00e08(param_1,0,0x14);
  iVar7 = *(int *)(param_1 + 0x20) + (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) / 2;
joined_r0x0c99c57a:
  if (iVar10 < iVar9) {
    return 0;
  }
  if (*(char *)(param_1 + 0xb8) == '\0') {
    if ((*(int *)(param_1 + 0x94) <= iVar9) && (uVar8 = 0, iVar9 <= *(int *)(param_1 + 0x98))) {
      while( true ) {
        uVar4 = func_0x0ca00838(param_1);
        if ((uVar4 <= uVar8) || (iVar6 = func_0x0ca00260(param_1,uVar8), iVar6 == 0))
        goto joined_r0x0c99c68a;
        iVar2 = func_0x0ca000b0(iVar6,0x40001);
        if (iVar2 == 0) break;
        uVar8 = uVar8 + 1;
      }
      iVar2 = func_0x0ca00e20(iVar6);
      iVar3 = *(int *)(param_1 + 0x94);
      if (iVar3 <= *(int *)(param_1 + 0x98)) goto LAB_0c99c660;
    }
  }
  else if (((*(char *)(param_1 + 0xb8) == '\x01') &&
           (iVar6 = *(int *)(param_1 + 0x94), iVar6 <= iVar9)) &&
          (iVar9 <= *(int *)(param_1 + 0x98))) {
    uVar8 = 0;
    do {
      if (*(ushort *)(param_1 + 0xc0) == uVar8) break;
      if (uVar8 == iVar9 - iVar6) {
        iVar6 = *(int *)(*(int *)(param_1 + 0xbc) + uVar8 * 0x18 + 0xc);
        if (iVar6 != 0) {
LAB_0c99c5da:
          iVar2 = func_0x0ca00e08(iVar6,0,0x18);
          iVar3 = func_0x0ca00e08(iVar6,0,0x19);
          if (((*(int *)(iVar6 + 0x20) - iVar1 / 2) - iVar2 <= iVar7) &&
             (iVar7 <= *(int *)(iVar6 + 0x28) + iVar1 / 2 + iVar3)) {
            return iVar6;
          }
        }
        break;
      }
      uVar8 = uVar8 + 1;
    } while ((int)(uVar8 + iVar6) <= *(int *)(param_1 + 0x98));
  }
  goto joined_r0x0c99c68a;
  while ((iVar6 = func_0x0ca00260(param_1,iVar2), iVar3 <= *(int *)(param_1 + 0x98) && (iVar6 != 0))
        ) {
LAB_0c99c660:
    iVar5 = func_0x0ca000b0(iVar6,0x40001);
    iVar2 = iVar2 + 1;
    if (iVar5 == 0) {
      if (iVar9 == iVar3) goto LAB_0c99c5da;
      iVar3 = iVar3 + 1;
    }
  }
joined_r0x0c99c68a:
  iVar9 = iVar9 + 1;
  goto joined_r0x0c99c57a;
}


