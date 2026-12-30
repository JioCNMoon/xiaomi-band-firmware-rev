// FUN_0c859eb8 @ 0xc859eb8  (thumb)

int FUN_0c859eb8(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 uStack_38;
  byte *pbStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  bVar1 = *param_2;
  if ((bVar1 & 1) == 0) {
    pbVar9 = param_2 + 1;
  }
  else {
    pbVar9 = *(byte **)(param_2 + 8);
  }
  iVar4 = func_0x0c4c9518(uRam200ead48,pbVar9);
  if ((((iVar4 == 0) || (iVar4 = func_0x0c4c9518(uRam200ead54,pbVar9), iVar4 == 0)) ||
      (iVar4 = func_0x0c4c9518(uRam200ead60,pbVar9), iVar4 == 0)) ||
     (((iVar4 = func_0x0c4c9518(uRam200ead6c,pbVar9), iVar4 == 0 ||
       (iVar4 = func_0x0c4c9518(uRam200ead78,pbVar9), iVar4 == 0)) ||
      (iVar4 = func_0x0c4c9518(uRam200ead84,pbVar9), iVar4 == 0)))) {
    return 1;
  }
  if ((bVar1 & 1) == 0) {
    pbVar6 = (byte *)(uint)(*param_2 >> 1);
  }
  else {
    pbVar6 = *(byte **)(param_2 + 4);
  }
  pbVar7 = pbVar9 + (int)pbVar6;
  do {
    if (pbVar9 == pbVar7) {
      return 0;
    }
    pbVar7 = pbVar7 + -1;
  } while (*pbVar7 != 0x2e);
  pbVar7 = pbVar7 + -(int)pbVar9;
  if (pbVar7 == (byte *)0xffffffff) {
    return 0;
  }
  if (pbVar7 <= pbVar6) {
    pbVar6 = pbVar7;
  }
  if (pbVar6 < (byte *)0xfffffff0) {
    if (pbVar6 < (byte *)0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)((int)pbVar6 << 1));
      iVar4 = (int)&uStack_38 + 1;
      if (pbVar6 != (byte *)0x0) goto LAB_0c85a086;
    }
    else {
      iVar4 = FUN_0c689664((uint)(pbVar6 + 0x10) & 0xfffffff0);
      uStack_38 = (uint)(pbVar6 + 0x10) & 0xfffffff0 | 1;
      pbStack_34 = pbVar6;
      iStack_30 = iVar4;
LAB_0c85a086:
      iVar4 = func_0x0c4c7d80(iVar4,pbVar9,pbVar6);
      bVar1 = *param_2;
    }
    pbVar7 = pbVar7 + 1;
    pbVar6[iVar4] = 0;
    if ((bVar1 & 1) == 0) {
      pbVar9 = (byte *)(uint)(*param_2 >> 1);
      if (pbVar7 <= (byte *)(uint)(*param_2 >> 1)) {
        param_2 = param_2 + 1;
        goto LAB_0c859f8e;
      }
      goto LAB_0c85a03e;
    }
    pbVar9 = *(byte **)(param_2 + 4);
    if (pbVar9 < pbVar7) goto LAB_0c85a03e;
    param_2 = *(byte **)(param_2 + 8);
LAB_0c859f8e:
    pbVar9 = pbVar9 + -(int)pbVar7;
    if ((byte *)0xffffffef < pbVar9) goto LAB_0c85a03e;
    if ((byte *)0xa < pbVar9) goto LAB_0c85a042;
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)pbVar9 * '\x02');
    iVar4 = (int)&uStack_2c + 1;
    if (pbVar9 != (byte *)0x0) goto LAB_0c85a05c;
  }
  else {
LAB_0c85a03e:
    heapcheck();
LAB_0c85a042:
    iVar4 = FUN_0c689664((uint)(pbVar9 + 0x10) & 0xfffffff0);
    uStack_2c = (uint)(pbVar9 + 0x10) & 0xfffffff0 | 1;
    pbStack_28 = pbVar9;
    iStack_24 = iVar4;
LAB_0c85a05c:
    iVar4 = func_0x0c4c7d80(iVar4,param_2 + (int)pbVar7,pbVar9);
  }
  pbVar9[iVar4] = 0;
  uVar2 = uStack_38 & 1;
  iVar4 = iStack_30;
  if ((uStack_38 & 1) == 0) {
    iVar4 = (int)&uStack_38 + 1;
  }
  iVar5 = func_0x0c4c9518(uRam200ead48,iVar4);
  if (iVar5 == 0) {
    iVar4 = 0x200ead48;
  }
  else {
    iVar5 = func_0x0c4c9518(uRam200ead54,iVar4);
    if (iVar5 == 0) {
      iVar4 = 0x200ead54;
    }
    else {
      iVar5 = func_0x0c4c9518(uRam200ead60,iVar4);
      if (iVar5 == 0) {
        iVar4 = 0x200ead60;
      }
      else {
        iVar5 = func_0x0c4c9518(uRam200ead6c,iVar4);
        if (iVar5 == 0) {
          iVar4 = 0x200ead6c;
        }
        else {
          iVar5 = func_0x0c4c9518(uRam200ead78,iVar4);
          if (iVar5 == 0) {
            iVar4 = 0x200ead78;
          }
          else {
            iVar4 = func_0x0c4c9518(uRam200ead84,iVar4);
            if (iVar4 != 0) {
              iVar4 = 0;
              uVar3 = uStack_2c;
              goto joined_r0x0c85a0cc;
            }
            iVar4 = 0x200ead84;
          }
        }
      }
    }
  }
  uVar3 = uStack_2c;
  piVar8 = *(int **)(iVar4 + 4);
  iVar4 = *piVar8;
  if (iVar4 != 0) {
    iVar5 = (int)&uStack_2c + 1;
    if ((uStack_2c & 1) != 0) {
      iVar5 = iStack_24;
    }
    do {
      iVar4 = func_0x0c4c9518(iVar4,iVar5);
      if (iVar4 != 0) {
        iVar4 = 1;
        break;
      }
      piVar8 = piVar8 + 1;
      iVar4 = *piVar8;
    } while (iVar4 != 0);
  }
joined_r0x0c85a0cc:
  if ((uVar3 & 1) != 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (uVar2 != 0) {
    FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  }
  return iVar4;
}


