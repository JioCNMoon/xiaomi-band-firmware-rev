// FUN_0c21f8cc @ 0xc21f8cc  (thumb)

undefined4 FUN_0c21f8cc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  while (param_4 == 1) {
    iVar3 = *(int *)(param_3 + 0x70);
    iVar4 = *(int *)(iVar3 + 0x68);
    if (param_3 == iVar4) {
      iVar6 = *(int *)(iVar3 + 0x6c);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x74) == 1)) {
        *(undefined4 *)(iVar6 + 0x74) = 0;
LAB_0c21f980:
        *(undefined4 *)(param_3 + 0x74) = 0;
        *(undefined4 *)(iVar3 + 0x74) = 1;
        iVar4 = iVar3;
        goto LAB_0c21f8c4;
      }
      iVar6 = param_2;
      if (*(int *)(param_3 + 0x6c) == param_2) {
        iVar6 = *(int *)(param_2 + 0x68);
        *(int *)(param_3 + 0x6c) = iVar6;
        if (iVar6 == 0) {
          *(int *)(param_2 + 0x70) = iVar3;
          iVar6 = iVar3;
LAB_0c21f9ac:
          bVar7 = param_3 == *(int *)(iVar6 + 0x68);
          if (bVar7) {
            *(int *)(iVar6 + 0x68) = param_2;
          }
          if (!bVar7) {
            *(int *)(iVar6 + 0x6c) = param_2;
          }
        }
        else {
          *(int *)(iVar6 + 0x70) = param_3;
          iVar6 = *(int *)(param_3 + 0x70);
          *(int *)(param_2 + 0x70) = iVar6;
          if (iVar6 != 0) goto LAB_0c21f9ac;
          *(int *)(unaff_r9 + 0x31c) = param_2;
        }
        *(int *)(param_2 + 0x68) = param_3;
        *(int *)(param_3 + 0x70) = param_2;
        iVar6 = iVar4;
        iVar4 = param_2;
      }
      *(undefined4 *)(iVar4 + 0x74) = unaff_r6;
      iVar5 = *(int *)(iVar3 + 0x68);
      *(undefined4 *)(iVar3 + 0x74) = unaff_r5;
      iVar4 = *(int *)(iVar5 + 0x6c);
      *(int *)(iVar3 + 0x68) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x70) = iVar3;
      }
      iVar4 = *(int *)(iVar3 + 0x70);
      *(int *)(iVar5 + 0x70) = iVar4;
      if (iVar4 == 0) {
        *(int *)(unaff_r9 + 0x31c) = iVar5;
      }
      else {
        bVar7 = iVar3 == *(int *)(iVar4 + 0x68);
        if (bVar7) {
          *(int *)(iVar4 + 0x68) = iVar5;
        }
        if (!bVar7) {
          *(int *)(iVar4 + 0x6c) = iVar5;
        }
      }
      *(int *)(iVar5 + 0x6c) = iVar3;
      *(int *)(iVar3 + 0x70) = iVar5;
      param_3 = *(int *)(iVar6 + 0x70);
      param_2 = iVar6;
    }
    else {
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x74) == 1)) {
        *(undefined4 *)(iVar4 + 0x74) = 0;
        goto LAB_0c21f980;
      }
      iVar4 = param_2;
      if (*(int *)(param_3 + 0x68) == param_2) {
        iVar4 = *(int *)(param_2 + 0x6c);
        *(int *)(param_3 + 0x68) = iVar4;
        if (iVar4 == 0) {
          *(int *)(param_2 + 0x70) = iVar3;
          iVar4 = iVar3;
LAB_0c21f958:
          bVar7 = param_3 == *(int *)(iVar4 + 0x68);
          if (bVar7) {
            *(int *)(iVar4 + 0x68) = param_2;
          }
          if (!bVar7) {
            *(int *)(iVar4 + 0x6c) = param_2;
          }
        }
        else {
          *(int *)(iVar4 + 0x70) = param_3;
          iVar4 = *(int *)(param_3 + 0x70);
          *(int *)(param_2 + 0x70) = iVar4;
          if (iVar4 != 0) goto LAB_0c21f958;
          *(int *)(unaff_r9 + 0x31c) = param_2;
        }
        *(int *)(param_2 + 0x6c) = param_3;
        *(int *)(param_3 + 0x70) = param_2;
        iVar4 = param_3;
        param_3 = param_2;
      }
      *(undefined4 *)(param_3 + 0x74) = unaff_r6;
      iVar5 = *(int *)(iVar3 + 0x6c);
      *(undefined4 *)(iVar3 + 0x74) = unaff_r5;
      iVar6 = *(int *)(iVar5 + 0x68);
      *(int *)(iVar3 + 0x6c) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0x70) = iVar3;
      }
      iVar6 = *(int *)(iVar3 + 0x70);
      *(int *)(iVar5 + 0x70) = iVar6;
      if (iVar6 == 0) {
        *(int *)(unaff_r9 + 0x31c) = iVar5;
      }
      else {
        bVar7 = iVar3 == *(int *)(iVar6 + 0x68);
        if (bVar7) {
          *(int *)(iVar6 + 0x68) = iVar5;
        }
        if (!bVar7) {
          *(int *)(iVar6 + 0x6c) = iVar5;
        }
      }
      *(int *)(iVar5 + 0x68) = iVar3;
      *(int *)(iVar3 + 0x70) = iVar5;
LAB_0c21f8c4:
      param_3 = *(int *)(iVar4 + 0x70);
      param_2 = iVar4;
    }
    if (param_3 == 0) break;
    param_4 = *(int *)(param_3 + 0x74);
  }
  *(undefined4 *)(*(int *)(unaff_r9 + 0x31c) + 0x74) = 0;
  *(undefined1 *)(unaff_r7 + 0xc) = 0x2a;
  do {
    iVar4 = FUN_0c21ea38();
    iVar4 = FUN_0c112640(*(undefined4 *)(iVar4 + 0x324),unaff_r7 + 0xc,1);
    if (-1 < iVar4) {
      iVar4 = FUN_0c145078(3,unaff_r7 + 4,0);
      if (iVar4 == 0) {
        uVar2 = *(uint *)(unaff_r4 + 0x5c);
        *(undefined4 *)(unaff_r4 + 0x60) = unaff_r8;
        if ((-1 < (int)(uVar2 << 0x1d)) &&
           (*(uint *)(unaff_r4 + 0x5c) = uVar2 | 4, (int)(uVar2 << 0x1c) < 0)) {
          *(int *)(*(int *)(unaff_r4 + 4) + 4) = *(int *)(*(int *)(unaff_r4 + 4) + 4) + 1;
        }
        return 0;
      }
      FUN_0c21eecc();
      FUN_0c124180(0x2cb3e9e4,0xdf,0);
      FUN_0c124180(0x2cb3e9e4,0x8d,0);
      break;
    }
    piVar1 = (int *)FUN_0c1245bc();
  } while (*piVar1 == 4);
  FUN_0c21eee0();
  return 0xffffffea;
}


