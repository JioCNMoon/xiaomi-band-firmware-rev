// FUN_0c61f430 @ 0xc61f430  (thumb)

void FUN_0c61f430(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar8 = *(int *)(param_1 + 0x44);
  if (((iVar8 == 0) || (iVar2 = *(int *)(iVar8 + 4), iVar2 == 0)) || (param_2 != 0x15)) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xae) << 0x1f)) {
    return;
  }
  iVar5 = *(int *)(iVar2 + 0x90);
  if (iVar5 == 1) {
    return;
  }
  iVar6 = *(int *)(iVar2 + 0x98);
  iVar11 = *(int *)(iVar2 + 0x84);
  uVar9 = (uint)*(byte *)(iVar2 + 0x95);
  iVar12 = iVar11 - (iVar6 >> 1);
  iVar13 = iVar6 + iVar12;
  if ((int)(uVar9 << 0x1f) < 0) {
    if (iVar12 < 0) {
      iVar12 = 0;
      iVar13 = iVar6;
    }
    else if (iVar5 < iVar13) {
      iVar12 = iVar5 - iVar6;
      iVar13 = iVar5;
    }
  }
  iVar5 = iVar11 + 1;
  if (iVar5 <= iVar13 + -1) {
    do {
      iVar6 = iVar5;
      if ((int)(uVar9 << 0x1e) < 0) {
        iVar7 = *(int *)(iVar2 + 0x90);
        if (iVar5 < 0) {
          iVar6 = iVar5 + iVar7;
          if (iVar5 + iVar7 < 0) goto joined_r0x0c894966;
        }
        else if (iVar7 <= iVar5) {
          iVar6 = iVar5 - iVar7;
          goto LAB_0c89497a;
        }
LAB_0c894932:
        iVar7 = func_0x0c595fc8(0x2cdfad60,iVar2);
        func_0x0c596460();
        piVar3 = *(int **)(*(int *)(iVar2 + 0x88) + iVar6 * 4);
        if ((piVar3 != (int *)0x0) && (iVar7 != 0)) {
          piVar3[0xc] = iVar7;
          *(int **)(iVar7 + 0x34) = piVar3;
          if (*piVar3 != 0) {
            FUN_0c89015c(piVar3,iVar7);
          }
        }
      }
      else if (-1 < iVar5) {
        iVar7 = *(int *)(iVar2 + 0x90);
LAB_0c89497a:
        if (iVar6 < iVar7) goto LAB_0c894932;
      }
joined_r0x0c894966:
      if (iVar13 == iVar5 + 1) break;
      iVar5 = iVar5 + 1;
      uVar9 = (uint)*(byte *)(iVar2 + 0x95);
    } while( true );
  }
  iVar11 = iVar11 + -1;
  iVar5 = *(int *)(iVar2 + 0x8c);
  if (iVar12 <= iVar11) {
    do {
      iVar7 = (uint)*(byte *)(iVar2 + 0x95) << 0x1e;
      iVar6 = iVar5;
      iVar13 = iVar11;
      if (iVar7 < 0) {
        iVar10 = *(int *)(iVar2 + 0x90);
        if (iVar11 < 0) {
          iVar13 = iVar11 + iVar10;
          if (iVar11 + iVar10 < 0) goto LAB_0c8949e0;
        }
        else if (iVar10 <= iVar11) {
          iVar13 = iVar11 - iVar10;
          goto LAB_0c894a70;
        }
LAB_0c8949a8:
        iVar6 = func_0x0c595fc8(0x2cdfad60,iVar2,iVar7,iVar10,iVar8);
        func_0x0c596460();
        piVar3 = *(int **)(*(int *)(iVar2 + 0x88) + iVar13 * 4);
        if ((piVar3 != (int *)0x0) && (iVar6 != 0)) {
          piVar3[0xc] = iVar6;
          *(int **)(iVar6 + 0x34) = piVar3;
          if (*piVar3 != 0) {
            FUN_0c89015c(piVar3,iVar6);
          }
        }
        if (iVar5 != 0) {
          FUN_0c88fd44(iVar6,iVar5);
        }
      }
      else if (-1 < iVar11) {
        iVar10 = *(int *)(iVar2 + 0x90);
LAB_0c894a70:
        if (iVar13 < iVar10) goto LAB_0c8949a8;
      }
LAB_0c8949e0:
      iVar11 = iVar11 + -1;
      iVar5 = iVar6;
    } while (iVar12 <= iVar11);
    iVar5 = *(int *)(iVar2 + 0x8c);
  }
  if (iVar5 != 0) {
    uVar4 = func_0x0c595e18(iVar2);
    if (*(char *)(iVar2 + 0x97) != '\0') {
      if (*(char *)(iVar2 + 0x94) == '\0') {
        bVar1 = *(byte *)(iVar2 + 0x95);
        if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
          func_0x0c596078(iVar2,0xf);
          *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 8;
          func_0x0c5960e0(iVar5,bVar1 & 2);
          *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xf7;
          func_0x0c596078(iVar2,uVar4);
          goto LAB_0c894a46;
        }
      }
      *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 8;
      func_0x0c5960e0(iVar5,0);
      *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xf7;
      *(byte *)(iVar2 + 0xae) = *(byte *)(iVar2 + 0xae) & 0xfe;
      return;
    }
    *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 8;
    func_0x0c5960e0(iVar5,0);
    *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xf7;
  }
LAB_0c894a46:
  *(byte *)(iVar2 + 0xae) = *(byte *)(iVar2 + 0xae) & 0xfe;
  return;
}


