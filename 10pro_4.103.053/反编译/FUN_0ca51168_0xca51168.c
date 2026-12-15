// FUN_0ca51168 @ 0xca51168  (thumb)

void FUN_0ca51168(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iStack_54;
  char acStack_50 [20];
  byte abStack_3c [24];
  
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
  }
  else {
    iVar4 = param_1[8];
    iVar5 = iVar4;
    if (1 < iVar4) {
      iVar5 = 1;
    }
    if (1 < iVar4) {
      param_1[8] = iVar5;
    }
    FUN_0ca50790(param_1,param_2,&iStack_54,0);
    if (((iStack_54 == 0) && (FUN_0ca50790(param_1,param_2,&iStack_54,1), iStack_54 == 0)) &&
       (uVar7 = param_1[8], -1 < (int)uVar7)) {
      if (param_2 == 0xca52af1) {
        iVar5 = 0x20131600;
      }
      else {
        iVar5 = 0x20130228;
      }
      if (0 < *(int *)(iVar5 + 8)) {
        func_0x0cbbb510(acStack_50,0);
      }
      if (0 < *(int *)(iVar5 + 4)) {
        pbVar8 = (byte *)(*(int *)(iVar5 + 4) + 0xba8 + iVar5);
        iVar4 = 0;
        do {
          while( true ) {
            pbVar8 = pbVar8 + -1;
            if ((acStack_50[*pbVar8] == '\0') &&
               (iVar2 = FUN_0ca4ed90(*(int *)(iVar5 + (uint)*pbVar8 * 0x14 + 0xd24) + 0xeac + iVar5,
                                     0x2ccfd6b8,4), iVar2 != 0)) break;
            if (pbVar8 == (byte *)(iVar5 + 0xba8)) goto LAB_0ca51250;
          }
          bVar1 = *pbVar8;
          abStack_3c[iVar4] = bVar1;
          iVar4 = iVar4 + 1;
          acStack_50[bVar1] = '\x01';
        } while (pbVar8 != (byte *)(iVar5 + 0xba8));
LAB_0ca51250:
        uVar7 = param_1[8];
        if (0 < iVar4) {
          pbVar11 = abStack_3c + iVar4;
          pbVar8 = abStack_3c;
          do {
            pbVar9 = pbVar8 + 1;
            iVar4 = iVar5 + (uint)*pbVar8 * 0x14;
            if (*(uint *)(iVar4 + 0xd20) == uVar7) {
              pbVar8 = abStack_3c;
              do {
                pbVar10 = pbVar8 + 1;
                iVar2 = iVar5 + (uint)*pbVar8 * 0x14;
                if (*(uint *)(iVar2 + 0xd20) != uVar7) {
                  *param_1 = *param_1 + (*(int *)(iVar2 + 0xd1c) - *(int *)(iVar4 + 0xd1c));
                  param_1[8] = (uint)(uVar7 == 0);
                  FUN_0ca50790(param_1,param_2,&iStack_54,0);
                  if (iStack_54 != 0) {
                    return;
                  }
                  FUN_0ca50790(param_1,param_2,&iStack_54,1);
                  if (iStack_54 != 0) {
                    return;
                  }
                  iVar6 = *(int *)(iVar4 + 0xd1c);
                  iVar2 = *(int *)(iVar2 + 0xd1c);
                  uVar7 = (uint)(param_1[8] == 0);
                  param_1[8] = uVar7;
                  *param_1 = *param_1 - (iVar2 - iVar6);
                }
                pbVar8 = pbVar10;
              } while (pbVar11 != pbVar10);
            }
            pbVar8 = pbVar9;
          } while (pbVar11 != pbVar9);
          if (iStack_54 != 0) {
            return;
          }
        }
      }
      if (0 < (int)uVar7) {
        param_1[8] = 0;
        FUN_0ca50790(param_1,param_2,&iStack_54);
        if ((iStack_54 == 0) && (FUN_0ca50790(param_1,param_2,&iStack_54,1), iStack_54 == 0)) {
          param_1[8] = uVar7;
        }
      }
    }
  }
  return;
}


