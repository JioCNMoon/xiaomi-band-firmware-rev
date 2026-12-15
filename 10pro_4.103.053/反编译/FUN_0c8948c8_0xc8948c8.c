// FUN_0c8948c8 @ 0xc8948c8  (thumb)

void FUN_0c8948c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xae) << 0x1f)) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x90);
  if (iVar4 == 1) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x98);
  iVar9 = *(int *)(param_1 + 0x84);
  uVar7 = (uint)*(byte *)(param_1 + 0x95);
  iVar10 = iVar9 - (iVar5 >> 1);
  iVar11 = iVar5 + iVar10;
  if ((int)(uVar7 << 0x1f) < 0) {
    if (iVar10 < 0) {
      iVar10 = 0;
      iVar11 = iVar5;
    }
    else if (iVar4 < iVar11) {
      iVar10 = iVar4 - iVar5;
      iVar11 = iVar4;
    }
  }
  iVar4 = iVar9 + 1;
  if (iVar4 <= iVar11 + -1) {
    do {
      iVar5 = iVar4;
      if ((int)(uVar7 << 0x1e) < 0) {
        iVar6 = *(int *)(param_1 + 0x90);
        if (iVar4 < 0) {
          iVar5 = iVar4 + iVar6;
          if (iVar4 + iVar6 < 0) goto joined_r0x0c894966;
        }
        else if (iVar6 <= iVar4) {
          iVar5 = iVar4 - iVar6;
          goto LAB_0c89497a;
        }
LAB_0c894932:
        iVar6 = func_0x0c595fc8(0x2cdfad60,param_1);
        func_0x0c596460();
        piVar2 = *(int **)(*(int *)(param_1 + 0x88) + iVar5 * 4);
        if ((piVar2 != (int *)0x0) && (iVar6 != 0)) {
          piVar2[0xc] = iVar6;
          *(int **)(iVar6 + 0x34) = piVar2;
          if (*piVar2 != 0) {
            FUN_0c89015c(piVar2,iVar6);
          }
        }
      }
      else if (-1 < iVar4) {
        iVar6 = *(int *)(param_1 + 0x90);
LAB_0c89497a:
        if (iVar5 < iVar6) goto LAB_0c894932;
      }
joined_r0x0c894966:
      if (iVar11 == iVar4 + 1) break;
      iVar4 = iVar4 + 1;
      uVar7 = (uint)*(byte *)(param_1 + 0x95);
    } while( true );
  }
  iVar9 = iVar9 + -1;
  iVar4 = *(int *)(param_1 + 0x8c);
  if (iVar10 <= iVar9) {
    do {
      iVar6 = (uint)*(byte *)(param_1 + 0x95) << 0x1e;
      iVar5 = iVar4;
      iVar11 = iVar9;
      if (iVar6 < 0) {
        iVar8 = *(int *)(param_1 + 0x90);
        if (iVar9 < 0) {
          iVar11 = iVar9 + iVar8;
          if (iVar9 + iVar8 < 0) goto LAB_0c8949e0;
        }
        else if (iVar8 <= iVar9) {
          iVar11 = iVar9 - iVar8;
          goto LAB_0c894a70;
        }
LAB_0c8949a8:
        iVar5 = func_0x0c595fc8(0x2cdfad60,param_1,iVar6,iVar8,param_4);
        func_0x0c596460();
        piVar2 = *(int **)(*(int *)(param_1 + 0x88) + iVar11 * 4);
        if ((piVar2 != (int *)0x0) && (iVar5 != 0)) {
          piVar2[0xc] = iVar5;
          *(int **)(iVar5 + 0x34) = piVar2;
          if (*piVar2 != 0) {
            FUN_0c89015c(piVar2,iVar5);
          }
        }
        if (iVar4 != 0) {
          FUN_0c88fd44(iVar5,iVar4);
        }
      }
      else if (-1 < iVar9) {
        iVar8 = *(int *)(param_1 + 0x90);
LAB_0c894a70:
        if (iVar11 < iVar8) goto LAB_0c8949a8;
      }
LAB_0c8949e0:
      iVar9 = iVar9 + -1;
      iVar4 = iVar5;
    } while (iVar10 <= iVar9);
    iVar4 = *(int *)(param_1 + 0x8c);
  }
  if (iVar4 != 0) {
    uVar3 = func_0x0c595e18(param_1);
    if (*(char *)(param_1 + 0x97) != '\0') {
      if (*(char *)(param_1 + 0x94) == '\0') {
        bVar1 = *(byte *)(param_1 + 0x95);
        if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
          func_0x0c596078(param_1,0xf);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
          func_0x0c5960e0(iVar4,bVar1 & 2);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
          func_0x0c596078(param_1,uVar3);
          goto LAB_0c894a46;
        }
      }
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
      func_0x0c5960e0(iVar4,0);
      *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
      *(byte *)(param_1 + 0xae) = *(byte *)(param_1 + 0xae) & 0xfe;
      return;
    }
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
    func_0x0c5960e0(iVar4,0);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
  }
LAB_0c894a46:
  *(byte *)(param_1 + 0xae) = *(byte *)(param_1 + 0xae) & 0xfe;
  return;
}


