// FUN_0c615a14 @ 0xc615a14  (thumb)

int * FUN_0c615a14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_1 + 0x10);
  switch(*(undefined1 *)(iVar10 + 0x4d)) {
  case 0:
    if (*(int *)(iVar10 + 100) != 0) {
      piVar6 = (int *)FUN_0c61509c(iVar10);
      return piVar6;
    }
    *(undefined1 *)(iVar10 + 0x4d) = 1;
    break;
  case 1:
    piVar8 = (int *)FUN_0c61566c();
    iVar5 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar5 + 0x4d) = 3;
    piVar2 = *(int **)(iVar5 + 0x58);
    bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
    piVar6 = (int *)(iVar5 + 0x58);
    if (piVar2 == (int *)0x0) {
code_r0x0c615d20:
      piVar6 = (int *)0x0;
    }
    else {
      while( true ) {
        if ((*(byte *)((int)piVar2 + 5) & (bVar1 ^ 0x18)) == 0) {
          *(byte *)((int)piVar2 + 5) = bVar1 & 0x18 | *(byte *)((int)piVar2 + 5) & 0xc0;
          piVar6 = piVar2;
        }
        else {
          *piVar6 = *piVar2;
          FUN_0c614aa4(param_1);
        }
        piVar2 = (int *)*piVar6;
        if (piVar2 == (int *)0x0) goto code_r0x0c615d20;
        if ((int *)(iVar5 + 0x58) != piVar6) break;
        bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
      }
    }
    *(int **)(iVar5 + 0x5c) = piVar6;
    *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 8) + *(int *)(iVar10 + 0xc);
    return piVar8;
  case 3:
    piVar6 = *(int **)(iVar10 + 0x5c);
    if (piVar6 == (int *)0x0) {
      *(int *)(iVar10 + 0x5c) = iVar10 + 0x60;
      *(undefined1 *)(iVar10 + 0x4d) = 4;
      return (int *)0x0;
    }
    bVar1 = *(byte *)(iVar10 + 0x4c);
    piVar4 = (int *)*piVar6;
    iVar5 = *(int *)(iVar10 + 0xc);
    piVar8 = piVar4;
    piVar2 = piVar4;
    if (piVar4 == (int *)0x0) goto code_r0x0c615d3c;
    piVar8 = (int *)0x0;
    do {
      if (((bVar1 ^ 0x18) & *(byte *)((int)piVar4 + 5)) == 0) {
        *(byte *)((int)piVar4 + 5) = bVar1 & 0x18 | *(byte *)((int)piVar4 + 5) & 0xc0;
        piVar6 = piVar4;
      }
      else {
        *piVar6 = *piVar4;
        FUN_0c614aa4(param_1);
      }
      piVar4 = (int *)*piVar6;
      piVar8 = (int *)((int)piVar8 + 1);
      if (piVar4 == (int *)0x0) goto code_r0x0c615d4c;
    } while (piVar8 != (int *)0x64);
    goto code_r0x0c615d36;
  case 4:
    piVar6 = *(int **)(iVar10 + 0x5c);
    if (piVar6 == (int *)0x0) {
      *(int *)(iVar10 + 0x5c) = iVar10 + 0x78;
      *(undefined1 *)(iVar10 + 0x4d) = 5;
      return (int *)0x0;
    }
    bVar1 = *(byte *)(iVar10 + 0x4c);
    piVar4 = (int *)*piVar6;
    iVar5 = *(int *)(iVar10 + 0xc);
    piVar8 = piVar4;
    piVar2 = piVar4;
    if (piVar4 == (int *)0x0) goto code_r0x0c615d3c;
    piVar8 = (int *)0x0;
    do {
      if (((bVar1 ^ 0x18) & *(byte *)((int)piVar4 + 5)) == 0) {
        *(byte *)((int)piVar4 + 5) = bVar1 & 0x18 | *(byte *)((int)piVar4 + 5) & 0xc0;
        piVar6 = piVar4;
      }
      else {
        *piVar6 = *piVar4;
        FUN_0c614aa4(param_1);
      }
      piVar4 = (int *)*piVar6;
      piVar8 = (int *)((int)piVar8 + 1);
      if (piVar4 == (int *)0x0) goto code_r0x0c615d4c;
    } while (piVar8 != (int *)0x64);
    goto code_r0x0c615d36;
  case 5:
    piVar6 = *(int **)(iVar10 + 0x5c);
    if (piVar6 == (int *)0x0) {
      *(undefined1 *)(iVar10 + 0x4d) = 6;
      return (int *)0x0;
    }
    bVar1 = *(byte *)(iVar10 + 0x4c);
    piVar4 = (int *)*piVar6;
    iVar5 = *(int *)(iVar10 + 0xc);
    piVar8 = piVar4;
    piVar2 = piVar4;
    if (piVar4 == (int *)0x0) goto code_r0x0c615d3c;
    piVar8 = (int *)0x0;
    do {
      if (((bVar1 ^ 0x18) & *(byte *)((int)piVar4 + 5)) == 0) {
        *(byte *)((int)piVar4 + 5) = bVar1 & 0x18 | *(byte *)((int)piVar4 + 5) & 0xc0;
        piVar6 = piVar4;
      }
      else {
        *piVar6 = *piVar4;
        FUN_0c614aa4(param_1);
      }
      piVar4 = (int *)*piVar6;
      piVar8 = (int *)((int)piVar8 + 1);
      if (piVar4 == (int *)0x0) goto code_r0x0c615d4c;
    } while (piVar8 != (int *)0x64);
code_r0x0c615d36:
    piVar2 = (int *)(*(int *)(iVar10 + 0xc) - iVar5);
    piVar4 = piVar6;
code_r0x0c615d3c:
    *(int **)(iVar10 + 0x5c) = piVar4;
    *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)piVar2;
    return piVar8;
  case 6:
    if (*(char *)(iVar10 + 0x52) == '\0') {
      iVar3 = *(int *)(iVar10 + 0x20);
      iVar5 = iVar3;
      if (iVar3 < 0) {
        iVar5 = iVar3 + 3;
      }
      if (*(int *)(iVar10 + 0x1c) < iVar5 >> 2) {
        iVar9 = *(int *)(iVar10 + 0xc);
        FUN_0c61d288(param_1,iVar3 / 2,*(int *)(iVar10 + 0x1c),iVar5,param_4);
        *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (*(int *)(iVar10 + 0xc) - iVar9);
      }
    }
    *(undefined1 *)(iVar10 + 0x4d) = 7;
    break;
  case 7:
    if ((*(int *)(iVar10 + 0x78) != 0) && (uVar7 = (uint)*(byte *)(iVar10 + 0x52), uVar7 == 0)) {
      do {
        uVar7 = uVar7 + 1;
        FUN_0c614b80(param_1);
        if (uVar7 == 10) {
          return (int *)0x1f4;
        }
      } while (*(int *)(iVar10 + 0x78) != 0);
      return (int *)(uVar7 * 0x32);
    }
    *(undefined1 *)(iVar10 + 0x4d) = 8;
    break;
  case 8:
    *(undefined4 *)(iVar10 + 100) = 0;
    *(undefined4 *)(iVar10 + 0x68) = 0;
    *(undefined4 *)(iVar10 + 0x6c) = 0;
    *(undefined4 *)(iVar10 + 0x70) = 0;
    *(undefined4 *)(iVar10 + 0x74) = 0;
    if ((*(byte *)(*(int *)(iVar10 + 0xa0) + 5) & 0x18) != 0) {
      FUN_0c6148d4(iVar10);
    }
    if (((int)((uint)*(byte *)(iVar10 + 0x30) << 0x19) < 0) &&
       ((*(byte *)(*(int *)(iVar10 + 0x28) + 5) & 0x18) != 0)) {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x10c) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x10c) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x110) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x110) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x114) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x114) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x118) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x118) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x11c) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x11c) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x120) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x120) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x124) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x124) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 0x128) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x128) + 5) & 0x18) != 0))
    {
      FUN_0c6148d4(iVar10);
    }
    if ((*(int *)(iVar10 + 300) != 0) && ((*(byte *)(*(int *)(iVar10 + 300) + 5) & 0x18) != 0)) {
      FUN_0c6148d4(iVar10);
    }
    for (piVar6 = *(int **)(iVar10 + 0x78); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      while ((*(byte *)((int)piVar6 + 5) & 0x18) == 0) {
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto code_r0x0c615b10;
      }
      FUN_0c6148d4(iVar10,piVar6);
    }
code_r0x0c615b10:
    *(undefined1 *)(iVar10 + 0x4d) = 0;
    return (int *)0x1;
  }
  return (int *)0x0;
code_r0x0c615d4c:
  piVar2 = (int *)(*(int *)(iVar10 + 0xc) - iVar5);
  goto code_r0x0c615d3c;
}


