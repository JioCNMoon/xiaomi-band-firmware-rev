// FUN_0c7fd850 @ 0xc7fd850  (thumb)

void FUN_0c7fd850(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *unaff_r4;
  undefined4 uVar9;
  undefined4 unaff_r5;
  int iVar10;
  undefined4 *puVar11;
  int unaff_r6;
  uint uVar12;
  char in_ZR;
  bool bVar13;
  
  uVar12 = param_4 + unaff_r6 * 4;
  if (in_ZR == '\0') {
    func_0x0c4c7d80(uVar12,param_4);
    param_2 = unaff_r4[2];
  }
  unaff_r4[1] = uVar12;
  unaff_r4[2] = param_2 + unaff_r6 * 4;
  *(undefined4 *)(uVar12 - 4) = unaff_r5;
  uVar12 = unaff_r4[1];
  puVar11 = (undefined4 *)unaff_r4[2];
  unaff_r4[1] = uVar12 - 4;
  uVar9 = *(undefined4 *)(uVar12 - 4);
  unaff_r4[1] = uVar12;
  if (puVar11 == (undefined4 *)unaff_r4[3]) {
    uVar5 = *unaff_r4;
    if (uVar5 < uVar12) {
      iVar6 = ((int)(uVar12 - uVar5) >> 2) + 1 >> 1;
      iVar8 = (int)puVar11 - uVar12;
      uVar2 = uVar12 + iVar6 * -4;
      uVar5 = uVar2;
      if (iVar8 != 0) {
        uVar5 = func_0x0c4c7d80(uVar2,uVar12,iVar8);
        uVar2 = unaff_r4[1] + iVar6 * -4;
      }
      puVar11 = (undefined4 *)(iVar8 + uVar5);
      unaff_r4[1] = uVar2;
      unaff_r4[2] = (uint)puVar11;
    }
    else {
      iVar6 = (int)((int)puVar11 - uVar5) >> 2;
      uVar12 = iVar6 << 1;
      if (uVar12 == 0) {
        iVar6 = 4;
        uVar12 = 0;
      }
      else {
        if (0x3fffffff < uVar12) {
          iVar6 = heapcheck();
          iVar8 = *(int *)(iVar6 + 0x14);
          if (iVar8 == 0) {
            *(undefined1 *)(iVar6 + 0x18) = 1;
          }
          else {
            iVar4 = *(int *)(iVar6 + 4);
            uVar12 = (iVar8 + *(int *)(iVar6 + 0x10)) - 1;
            iVar10 = *(int *)(iVar6 + 8);
            *(undefined1 *)(iVar6 + 0x18) =
                 *(undefined1 *)(*(int *)(iVar4 + (uVar12 >> 0xc) * 4) + (uVar12 & 0xfff));
            *(int *)(iVar6 + 0x14) = iVar8 + -1;
            if (iVar10 == iVar4) {
              iVar4 = 0;
            }
            else {
              iVar4 = (iVar10 - iVar4 >> 2) * 0x1000 + -1;
            }
            if (0x1fff < (uint)(iVar4 - (iVar8 + -1 + *(int *)(iVar6 + 0x10)))) {
              FUN_0c688864(*(undefined4 *)(iVar10 + -4),0x1000);
              *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + -4;
              return;
            }
          }
          return;
        }
        iVar6 = iVar6 << 3;
        uVar12 = uVar12 & 0xfffffffc;
      }
      uVar5 = FUN_0c689664(iVar6);
      puVar3 = (undefined4 *)unaff_r4[1];
      puVar1 = (undefined4 *)(uVar5 + uVar12);
      puVar11 = (undefined4 *)(((int)unaff_r4[2] - (int)puVar3) + (int)puVar1);
      bVar13 = puVar1 != puVar11;
      puVar7 = (undefined4 *)unaff_r4[2];
      if (bVar13) {
        puVar7 = puVar1;
      }
      while (bVar13) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar3;
        }
        puVar7 = puVar7 + 1;
        bVar13 = puVar11 != puVar7;
        puVar3 = puVar3 + 1;
      }
      unaff_r4[1] = (uint)puVar1;
      uVar12 = *unaff_r4;
      uVar2 = unaff_r4[3];
      *unaff_r4 = uVar5;
      unaff_r4[2] = (uint)puVar11;
      unaff_r4[3] = iVar6 + uVar5;
      if (uVar12 == 0) goto LAB_0c7fd488;
      FUN_0c688864(uVar12,uVar2 - uVar12);
      puVar11 = (undefined4 *)unaff_r4[2];
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x0;
        goto LAB_0c7fd4a8;
      }
    }
  }
  else {
LAB_0c7fd488:
    if (puVar11 == (undefined4 *)0x0) goto LAB_0c7fd4a8;
  }
  *puVar11 = uVar9;
  puVar11 = (undefined4 *)unaff_r4[2];
LAB_0c7fd4a8:
  unaff_r4[2] = (uint)(puVar11 + 1);
  uVar12 = unaff_r4[5];
  if ((undefined4 *)unaff_r4[1] != puVar11 + 1) {
    iVar6 = ((undefined4 *)unaff_r4[1])[unaff_r4[4] + uVar12 >> 0xc];
    uVar5 = unaff_r4[4] + uVar12 & 0xfff;
    if (iVar6 + uVar5 != 0) {
      *(char *)(iVar6 + uVar5) = (char)unaff_r4[6];
      uVar12 = unaff_r4[5];
    }
  }
  unaff_r4[5] = uVar12 + 1;
  *(undefined1 *)(unaff_r4 + 6) = 0;
  return;
}


