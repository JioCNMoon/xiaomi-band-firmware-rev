// FUN_0c8ee16c @ 0xc8ee16c  (thumb)

int * FUN_0c8ee16c(byte *param_1,undefined1 param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  byte bVar13;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  bVar13 = *param_1;
  if (8 < bVar13) {
    return (int *)0x0;
  }
  if (piRam20118278 != (int *)0x20118278) {
    piVar11 = piRam20118278;
    do {
      if (*(byte *)(piVar11 + 2) != bVar13) goto LAB_0c8ee1be;
      switch(bVar13) {
      case 0:
      case 8:
        if ((param_1[4] == *(byte *)(piVar11 + 3)) && (param_1[4] != 1)) {
          uVar7 = (piVar11[3] ^ *(uint *)(param_1 + 4)) & 0xffff00;
          goto joined_r0x0c8ee1bc;
        }
        break;
      case 1:
        if (((param_1[4] == *(byte *)(piVar11 + 3)) && (param_1[4] != 1)) &&
           (*(byte *)((int)piVar11 + 0xd) == param_1[5])) goto code_r0x0c8ee1e8;
        break;
      case 2:
        uVar7 = FUN_0ca4ed90(piVar11 + 3,param_1 + 4);
joined_r0x0c8ee1bc:
        if (uVar7 == 0) {
code_r0x0c8ee1e8:
          piVar2 = (int *)FUN_0ca57fd4(0x18);
          if (piVar2 == (int *)0x0) {
            return (int *)0x0;
          }
          bVar1 = false;
          piVar10 = piVar11 + 0x49;
          goto LAB_0c8ee1fe;
        }
        break;
      case 3:
        iVar6 = FUN_0ca4ed90(piVar11 + 3,param_1 + 4);
        if (iVar6 == 0) goto code_r0x0c8ee1e8;
        piVar11 = (int *)*piVar11;
        if (piVar11 != (int *)0x20118278) goto code_r0x0c8ee1c4;
        goto LAB_0c8ee264;
      case 5:
        if ((piVar11[3] == *(int *)(param_1 + 4)) && (*(byte *)(piVar11 + 4) == param_1[8]))
        goto code_r0x0c8ee1e8;
      }
LAB_0c8ee1be:
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x20118278) break;
code_r0x0c8ee1c4:
      bVar13 = *param_1;
    } while( true );
  }
LAB_0c8ee264:
  piVar11 = (int *)ps_record_2(0x130,1);
  if (piVar11 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar10 = piVar11 + 0x49;
  piVar11[1] = (int)piRam2011827c;
  piVar11[0x49] = (int)piVar10;
  piVar11[0x4a] = (int)piVar10;
  piVar11[0x4b] = (int)piVar11;
  *piVar11 = 0x20118278;
  *piRam2011827c = (int)piVar11;
  piRam2011827c = piVar11;
  func_0x0c595e30(piVar11 + 2,param_1,0x114);
  bVar13 = *param_1;
  *(undefined1 *)(piVar11 + 0x47) = param_2;
  if (bVar13 == 3) {
    iVar6 = *(int *)(param_1 + 8);
    if (param_1[4] == 0) {
      if ((char)piVar11[2] == '\x03') {
        if (iVar6 != 0) {
          iVar3 = func_0x0c5975d8(iVar6);
          iVar3 = iVar3 + 1;
          iVar12 = 0;
          iVar5 = 0;
LAB_0c8ee342:
          if ((iVar3 != 0) && (iVar4 = FUN_0ca57fd4(iVar5 + iVar3), iVar4 != 0)) {
            func_0x0c595e30(iVar4,iVar6,iVar3);
            piVar11[4] = iVar4;
            if (iVar5 == 0) goto LAB_0c8ee2a6;
            func_0x0c595e30(iVar3 + iVar4,iVar12,iVar5);
            piVar11[5] = iVar3 + iVar4;
            piVar2 = (int *)FUN_0ca57fd4(0x18);
            goto joined_r0x0c8ee2b0;
          }
        }
        goto LAB_0c8ee384;
      }
    }
    else if ((char)piVar11[2] == '\x03') {
      iVar12 = *(int *)(param_1 + 0xc);
      if (iVar6 != 0) {
        iVar3 = func_0x0c5975d8(iVar6);
        iVar3 = iVar3 + 1;
        if (iVar12 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = func_0x0c5975d8(iVar12);
          iVar5 = iVar5 + 1;
        }
        goto LAB_0c8ee342;
      }
      if (iVar12 != 0) {
        func_0x0c5975d8(iVar12);
      }
      goto LAB_0c8ee384;
    }
    FUN_0ca3dfe4(0x2ccd179c,0x4df,0);
  }
  else {
LAB_0c8ee2a6:
    piVar2 = (int *)FUN_0ca57fd4(0x18);
joined_r0x0c8ee2b0:
    if (piVar2 != (int *)0x0) {
      bVar1 = true;
LAB_0c8ee1fe:
      iVar6 = 0;
      piVar2[3] = param_4;
      piVar2[2] = param_3;
      piVar2[5] = (int)piVar11;
      *(undefined1 *)(piVar2 + 4) = 0;
      puVar8 = (undefined4 *)piVar11[0x4a];
      *piVar2 = (int)piVar10;
      piVar2[1] = (int)puVar8;
      *puVar8 = piVar2;
      piVar9 = (int *)piVar11[0x49];
      piVar11[0x4a] = (int)piVar2;
      if (piVar10 != piVar9) {
        do {
          piVar9 = (int *)*piVar9;
          iVar6 = iVar6 + 1;
        } while (piVar10 != piVar9);
        if (iVar6 == 1) {
          iVar6 = FUN_0c8eebec(piVar11 + 2,piVar11);
          piVar11[0x48] = iVar6;
          if (iVar6 != 0) goto LAB_0c8ee2e6;
          piVar10 = (int *)piVar2[1];
          *(int **)(*piVar2 + 4) = piVar10;
          *piVar10 = *piVar2;
          FUN_0ca57f88(piVar2);
          if (!bVar1) {
            return (int *)0x0;
          }
          goto LAB_0c8ee384;
        }
      }
      if (piVar11[0x48] == 0) {
        return piVar2;
      }
LAB_0c8ee2e6:
      iStack_2c = FUN_0c8eeddc();
      if (-1 < iStack_2c) {
        return piVar2;
      }
      uStack_38 = 0;
      *(undefined1 *)(piVar11 + 0x47) = 1;
      uStack_30 = 0;
      if ((char)piVar11[2] == '\0') {
        piVar11[0x45] = -1;
      }
      piStack_34 = piVar11;
      FUN_0c8edf60(&uStack_38);
      return (int *)0x0;
    }
LAB_0c8ee384:
    piVar2 = (int *)piVar11[1];
    *(int **)(*piVar11 + 4) = piVar2;
    *piVar2 = *piVar11;
    if ((char)piVar11[2] != '\x03') goto LAB_0c8ee394;
  }
  if (piVar11[4] != 0) {
    FUN_0ca57f88();
  }
LAB_0c8ee394:
  FUN_0ca57f88(piVar11);
  return (int *)0x0;
}


