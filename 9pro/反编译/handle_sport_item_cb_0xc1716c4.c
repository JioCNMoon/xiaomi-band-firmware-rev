// handle_sport_item_cb @ 0xc1716c4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8 handle_sport_item_cb(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int in_stack_00000008;
  int iStack_54;
  int aiStack_50 [4];
  undefined1 auStack_40 [28];
  
  uVar13 = func_0x0c1567c8();
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  iVar1 = (int)uVar13;
  if ((iVar4 != 6) && ((*(uint *)(iVar1 + 4) & 0x7fffffff) != 0)) {
    uVar13 = func_0x0c14e910(param_1,auStack_40,*(uint *)(iVar1 + 4) & 0x7fffffff);
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      iStack_54 = 0;
      while (uVar7 = *(uint *)(iVar1 + 4) & 0x7fffffff, iStack_54 < (int)uVar7) {
        iVar2 = func_0x0c14b064(iVar1,&iStack_54);
        iVar10 = iStack_54;
        if ((iVar2 == 0x3a3) && (in_stack_00000008 != 0)) {
          aiStack_50[0] = iStack_54 + -1;
          do {
            if (aiStack_50[0] < 1) {
              uVar9 = 0;
              iVar6 = aiStack_50[0];
            }
            else {
              iVar6 = aiStack_50[0] + -1;
              if (*(char *)(iVar1 + 7) < '\0') {
                iVar12 = iVar1 + aiStack_50[0] * 2;
                uVar9 = (uint)*(ushort *)(iVar12 + 0xe);
                if ((uVar9 - 0xdc00 < 0x400) && (iVar6 != 0)) {
                  uVar8 = (uint)*(ushort *)(iVar12 + 0xc);
                  if (uVar8 - 0xd800 < 0x401) {
                    uVar9 = ((uVar8 & 0x3ff) << 10 | uVar9 & 0x3ff) + 0x10000;
                    iVar6 = aiStack_50[0] + -2;
                  }
                }
              }
              else {
                uVar9 = (uint)*(byte *)(iVar1 + iVar6 + 0x10);
              }
            }
            aiStack_50[0] = iVar6;
            iVar6 = func_0x0c180694(uVar9,0x2c66528e,0x2c66524c,0x16);
          } while (iVar6 != 0);
          uVar13 = func_0x0c180714(uVar9);
          uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 == 0) goto LAB_0c171818;
          aiStack_50[0] = iVar10;
          do {
            if ((int)uVar7 <= aiStack_50[0]) goto LAB_0c1717e6;
            uVar3 = func_0x0c14b064(iVar1,aiStack_50);
            uVar13 = func_0x0c180694(uVar3,0x2c66528e,0x2c66524c,0x16);
            uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
          } while ((int)uVar13 != 0);
          uVar13 = func_0x0c180714(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) goto LAB_0c171818;
LAB_0c1717e6:
          uVar13 = CONCAT44(uVar5,1);
          aiStack_50[1] = 0x3c2;
        }
        else {
LAB_0c171818:
          uVar13 = func_0x0c1804e8(aiStack_50 + 1,iVar2,in_stack_00000008);
        }
        uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
        piVar11 = aiStack_50;
        for (iVar10 = 0; piVar11 = (int *)((int)piVar11 + 4), iVar10 < (int)uVar13;
            iVar10 = iVar10 + 1) {
          uVar14 = func_0x0c14e608(auStack_40,*piVar11);
          uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 != 0) goto LAB_0c171828;
        }
      }
      func_0x0c14c0d0(param_1,uVar5,iVar1,iVar4);
      uVar13 = func_0x0c14efb0(auStack_40);
    }
    else {
LAB_0c171828:
      func_0x0c14c0d0(param_1,uVar5,iVar1,iVar4);
      func_0x0c14b038(auStack_40);
      uVar13 = 0x600000000;
    }
  }
  return uVar13;
}


