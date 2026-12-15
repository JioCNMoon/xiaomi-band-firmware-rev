// FUN_0c707c30 @ 0xc707c30  (thumb)

int * FUN_0c707c30(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 unaff_r4;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if (param_2 != 0x12) {
    if (((param_2 == 0x15) && (param_1 = piRam2010a074, piRam2010a074 != (int *)0x0)) &&
       (param_1 = (int *)(*(code *)piRam2010a074[3])(), cRam2010a090 == '\0')) {
      pcVar10 = pcRam20101308 + 0x10;
      if (*pcRam20101308 == '\0') {
        FUN_0c390c28();
      }
      piVar2 = (int *)func_0x0c5971d0(pcVar10);
      piVar3 = piVar2;
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)0x1;
        *piVar2 = (int)&UNK_0c70b751;
        piVar2[1] = 0;
        *(undefined1 *)(piVar2 + 2) = 0;
      }
      return piVar3;
    }
    return param_1;
  }
  FUN_0c70c86c();
  piVar3 = piRam2010a084;
  if (piRam2010a084 == (int *)0x0) {
    return (int *)0x0;
  }
  if (piRam2010a084 == (int *)0x0) {
    return (int *)0x0;
  }
  if (-1 < (int)((uint)*(byte *)((int)piRam2010a084 + 0xae) << 0x1f)) {
    return piRam2010a084;
  }
  iVar5 = piRam2010a084[0x24];
  if (iVar5 == 1) {
    return piRam2010a084;
  }
  iVar6 = piRam2010a084[0x26];
  iVar11 = piRam2010a084[0x21];
  uVar8 = (uint)*(byte *)((int)piRam2010a084 + 0x95);
  iVar12 = iVar11 - (iVar6 >> 1);
  piVar2 = (int *)(uVar8 << 0x1f);
  iVar13 = iVar6 + iVar12;
  if ((int)piVar2 < 0) {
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
      if ((int)(uVar8 << 0x1e) < 0) {
        iVar7 = piVar3[0x24];
        if (iVar5 < 0) {
          iVar6 = iVar5 + iVar7;
          if (iVar5 + iVar7 < 0) goto joined_r0x0c894966;
        }
        else if (iVar7 <= iVar5) {
          iVar6 = iVar5 - iVar7;
          goto LAB_0c89497a;
        }
LAB_0c894932:
        iVar7 = func_0x0c595fc8(0x2cdfad60,piVar3);
        func_0x0c596460();
        piVar2 = *(int **)(piVar3[0x22] + iVar6 * 4);
        if ((piVar2 != (int *)0x0) && (iVar7 != 0)) {
          piVar2[0xc] = iVar7;
          *(int **)(iVar7 + 0x34) = piVar2;
          if (*piVar2 != 0) {
            piVar2 = (int *)FUN_0c89015c(piVar2,iVar7);
          }
        }
      }
      else if (-1 < iVar5) {
        iVar7 = piVar3[0x24];
LAB_0c89497a:
        if (iVar6 < iVar7) goto LAB_0c894932;
      }
joined_r0x0c894966:
      if (iVar13 == iVar5 + 1) break;
      iVar5 = iVar5 + 1;
      uVar8 = (uint)*(byte *)((int)piVar3 + 0x95);
    } while( true );
  }
  iVar11 = iVar11 + -1;
  iVar5 = piVar3[0x23];
  if (iVar12 <= iVar11) {
    do {
      iVar7 = (uint)*(byte *)((int)piVar3 + 0x95) << 0x1e;
      iVar6 = iVar5;
      iVar13 = iVar11;
      if (iVar7 < 0) {
        iVar9 = piVar3[0x24];
        if (iVar11 < 0) {
          iVar13 = iVar11 + iVar9;
          if (iVar11 + iVar9 < 0) goto LAB_0c8949e0;
        }
        else if (iVar9 <= iVar11) {
          iVar13 = iVar11 - iVar9;
          goto LAB_0c894a70;
        }
LAB_0c8949a8:
        iVar6 = func_0x0c595fc8(0x2cdfad60,piVar3,iVar7,iVar9,param_4,unaff_r4);
        func_0x0c596460();
        piVar2 = *(int **)(piVar3[0x22] + iVar13 * 4);
        if ((piVar2 != (int *)0x0) && (iVar6 != 0)) {
          piVar2[0xc] = iVar6;
          *(int **)(iVar6 + 0x34) = piVar2;
          if (*piVar2 != 0) {
            piVar2 = (int *)FUN_0c89015c(piVar2,iVar6);
          }
        }
        if (iVar5 != 0) {
          piVar2 = (int *)FUN_0c88fd44(iVar6,iVar5);
        }
      }
      else if (-1 < iVar11) {
        iVar9 = piVar3[0x24];
LAB_0c894a70:
        if (iVar13 < iVar9) goto LAB_0c8949a8;
      }
LAB_0c8949e0:
      iVar11 = iVar11 + -1;
      iVar5 = iVar6;
    } while (iVar12 <= iVar11);
    iVar5 = piVar3[0x23];
  }
  if (iVar5 != 0) {
    uVar4 = func_0x0c595e18(piVar3);
    if (*(char *)((int)piVar3 + 0x97) != '\0') {
      if ((char)piVar3[0x25] == '\0') {
        bVar1 = *(byte *)((int)piVar3 + 0x95);
        if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
          func_0x0c596078(piVar3,0xf);
          *(byte *)((int)piVar3 + 0xad) = *(byte *)((int)piVar3 + 0xad) | 8;
          func_0x0c5960e0(iVar5,bVar1 & 2);
          *(byte *)((int)piVar3 + 0xad) = *(byte *)((int)piVar3 + 0xad) & 0xf7;
          piVar2 = (int *)func_0x0c596078(piVar3,uVar4);
          goto LAB_0c894a46;
        }
      }
      *(byte *)((int)piVar3 + 0xad) = *(byte *)((int)piVar3 + 0xad) | 8;
      piVar2 = (int *)func_0x0c5960e0(iVar5,0);
      *(byte *)((int)piVar3 + 0xad) = *(byte *)((int)piVar3 + 0xad) & 0xf7;
      *(byte *)((int)piVar3 + 0xae) = *(byte *)((int)piVar3 + 0xae) & 0xfe;
      return piVar2;
    }
    *(byte *)((int)piVar3 + 0xad) = *(byte *)((int)piVar3 + 0xad) | 8;
    piVar2 = (int *)func_0x0c5960e0(iVar5,0);
    *(byte *)((int)piVar3 + 0xad) = *(byte *)((int)piVar3 + 0xad) & 0xf7;
  }
LAB_0c894a46:
  *(byte *)((int)piVar3 + 0xae) = *(byte *)((int)piVar3 + 0xae) & 0xfe;
  return piVar2;
}


