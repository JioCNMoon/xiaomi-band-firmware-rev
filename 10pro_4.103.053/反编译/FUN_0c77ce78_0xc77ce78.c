// FUN_0c77ce78 @ 0xc77ce78  (thumb)

undefined4 * FUN_0c77ce78(void)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  puVar3 = (undefined4 *)FUN_0c77cde8(0x2010e6b0);
  sVar2 = sRam2010e6b8;
  if (sRam2010e6b8 == 0x99) {
    iVar7 = 0;
  }
  else if (sRam2010e6ec == 0x99) {
    iVar7 = 1;
  }
  else if (sRam2010e720 == 0x99) {
    iVar7 = 2;
  }
  else if (sRam2010e754 == 0x99) {
    iVar7 = 3;
  }
  else if (sRam2010e788 == 0x99) {
    iVar7 = 4;
  }
  else {
    if (sRam2010e7bc != 0x99) goto joined_r0x0c77cf2c;
    iVar7 = 5;
  }
  puVar3 = (undefined4 *)0x2010e6b8;
  iVar7 = iVar7 * 0x34;
  iVar8 = *(int *)(iVar7 + 0x2010e6d4);
  if (iVar8 == 0) {
    *(undefined1 *)(iVar7 + 0x2010e6dc) = 1;
    if (sRam200e360c == 0x99) {
      puVar10 = puVar3;
      if (sVar2 != 0x99) {
        if (sRam2010e6ec == 0x99) {
          puVar10 = (undefined4 *)0x2010e6ec;
        }
        else {
LAB_0c77cf6a:
          if (sRam2010e720 != 0x99) {
            if (sRam2010e754 == 0x99) {
              iVar6 = 3;
              goto LAB_0c77d00a;
            }
            if (sRam2010e788 == 0x99) {
              iVar6 = 4;
              goto LAB_0c77d00a;
            }
            if (sRam2010e7bc == 0x99) {
              iVar6 = 5;
              goto LAB_0c77d00a;
            }
            if (((sRam200e360c == 0x99) || (sRam200e361c == 0x99)) || (sRam200e362c == 0x99))
            goto LAB_0c77cf22;
            puVar10 = (undefined4 *)0x0;
            goto LAB_0c77cfa2;
          }
          iVar6 = 2;
LAB_0c77d00a:
          puVar10 = (undefined4 *)(iVar6 * 0x34 + 0x2010e6b8);
          if (sRam200e360c != 0x99) goto LAB_0c77d01c;
        }
      }
      iVar6 = 0x200e360c;
    }
    else {
      if ((((sRam200e361c != 0x99) && (sRam200e362c != 0x99)) && (sRam200e363c != 0x99)) &&
         ((sRam200e364c != 0x99 && (sRam200e365c != 0x99)))) goto LAB_0c77cf22;
      if (sVar2 == 0x99) {
        puVar10 = (undefined4 *)0x2010e6b8;
      }
      else {
        if (sRam2010e6ec != 0x99) goto LAB_0c77cf6a;
        puVar10 = (undefined4 *)0x2010e6ec;
      }
LAB_0c77d01c:
      if (sRam200e361c == 0x99) {
        iVar6 = 0x200e361c;
      }
      else if (sRam200e362c == 0x99) {
        iVar6 = 0x200e362c;
      }
      else {
LAB_0c77cfa2:
        if (sRam200e363c == 0x99) {
          iVar6 = 3;
        }
        else if (sRam200e364c == 0x99) {
          iVar6 = 4;
        }
        else {
          if (sRam200e365c != 0x99) goto LAB_0c77cf22;
          iVar6 = 5;
        }
        iVar6 = iVar6 * 0x10 + 0x200e360c;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c77cf22;
      }
    }
    func_0x0c596e18(puVar10[4],0,puVar10[5]);
    uVar4 = *(undefined4 *)(iVar6 + 4);
    cVar1 = *(char *)(iVar6 + 8);
    puVar10[6] = uVar4;
    *(undefined2 *)(puVar10 + 0xc) = 0;
    if (cVar1 == '\0') {
      puVar3 = (undefined4 *)FUN_0c8ee4cc(uVar4,*(undefined4 *)(iVar6 + 0xc),0xc779d09,0x2010e6b0);
      puVar10[10] = puVar3;
      iVar8 = *(int *)(iVar7 + 0x2010e6d4);
    }
    else {
      puVar3 = (undefined4 *)FUN_0c8ee548(uVar4,*(undefined4 *)(iVar6 + 0xc),0xc779d09,0x2010e6b0);
      puVar10[10] = puVar3;
      iVar8 = *(int *)(iVar7 + 0x2010e6d4);
    }
  }
LAB_0c77cf22:
  *(int *)(iVar7 + 0x2010e6d4) = iVar8 + 1;
joined_r0x0c77cf2c:
  if (iRam2010e6a8 != 0) {
    return puVar3;
  }
  iRam2010e6a8 = func_0x0c596ed8(0xc77b341,0xfa,0);
  func_0x0c595ea0();
  FUN_0c8f7330(0xf0005,0xc77873d,0,0);
  piVar5 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar5 != (int *)0x200eb420; piVar5 = (int *)*piVar5) {
      if (piVar5[2] == 0x74) {
        puVar3 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar9 = (int *)piVar5[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar5 = (int *)FUN_0ca57fd4(0x30);
  if (piVar5 != (int *)0x0) {
    func_0x0c596e18((int)piVar5 + 0xd,0,0x23);
    *piVar5 = 0x200eb420;
    piVar5[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar5;
    piVar5[2] = 0x74;
    piVar9 = piVar5 + 5;
    piVar5[5] = (int)piVar9;
    piVar5[6] = (int)piVar9;
    *(undefined1 *)(piVar5 + 3) = 0;
    piRam200eb424 = piVar5;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar3 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar3[1] = piVar9;
      *puVar3 = piVar5 + 5;
      *(undefined4 **)piVar5[6] = puVar3;
      piVar5[6] = (int)puVar3;
      puVar3[4] = 0xc7799d9;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[2] = piVar5;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar3 + 3) = 0;
      piVar5[4] = piVar5[4] + 1;
      return puVar3;
    }
    piVar9 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar9;
    *piVar9 = *piVar5;
    FUN_0ca57f88(piVar5);
  }
  return (undefined4 *)0x0;
}


