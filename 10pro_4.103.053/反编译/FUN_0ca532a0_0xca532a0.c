// FUN_0ca532a0 @ 0xca532a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca511be) */

void FUN_0ca532a0(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iStack_54;
  char acStack_50 [20];
  byte abStack_3c [28];
  
  FUN_0ca52dec();
  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
  }
  else {
    iVar3 = param_1[8];
    iVar4 = iVar3;
    if (1 < iVar3) {
      iVar4 = 1;
    }
    if (1 < iVar3) {
      param_1[8] = iVar4;
    }
    FUN_0ca50790(param_1,0xca52af1,&iStack_54,0);
    if (((iStack_54 == 0) && (FUN_0ca50790(param_1,0xca52af1,&iStack_54,1), iStack_54 == 0)) &&
       (uVar6 = param_1[8], -1 < (int)uVar6)) {
      if (0 < iRam20131608) {
        func_0x0cbbb510(acStack_50,0);
      }
      if (0 < iRam20131604) {
        pbVar7 = (byte *)(iRam20131604 + 0x201321a8);
        iVar4 = 0;
        do {
          while( true ) {
            pbVar7 = pbVar7 + -1;
            if ((acStack_50[*pbVar7] != '\0') ||
               (iVar3 = FUN_0ca4ed90(*(int *)((uint)*pbVar7 * 0x14 + 0x20132324) + 0x201324ac,
                                     0x2ccfd6b8,4), iVar3 == 0)) break;
            bVar1 = *pbVar7;
            abStack_3c[iVar4] = bVar1;
            iVar4 = iVar4 + 1;
            acStack_50[bVar1] = '\x01';
            if (pbVar7 == (byte *)0x201321a8) goto LAB_0ca51250;
          }
        } while (pbVar7 != (byte *)0x201321a8);
LAB_0ca51250:
        uVar6 = param_1[8];
        if (0 < iVar4) {
          pbVar10 = abStack_3c + iVar4;
          pbVar7 = abStack_3c;
          do {
            pbVar8 = pbVar7 + 1;
            iVar4 = (uint)*pbVar7 * 0x14;
            if (*(uint *)(iVar4 + 0x20132320) == uVar6) {
              pbVar7 = abStack_3c;
              do {
                pbVar9 = pbVar7 + 1;
                iVar3 = (uint)*pbVar7 * 0x14;
                if (*(uint *)(iVar3 + 0x20132320) != uVar6) {
                  *param_1 = *param_1 +
                             (*(int *)(iVar3 + 0x2013231c) - *(int *)(iVar4 + 0x2013231c));
                  param_1[8] = (uint)(uVar6 == 0);
                  FUN_0ca50790(param_1,0xca52af1,&iStack_54,0);
                  if (iStack_54 != 0) {
                    return;
                  }
                  FUN_0ca50790(param_1,0xca52af1,&iStack_54,1);
                  if (iStack_54 != 0) {
                    return;
                  }
                  iVar5 = *(int *)(iVar4 + 0x2013231c);
                  iVar3 = *(int *)(iVar3 + 0x2013231c);
                  uVar6 = (uint)(param_1[8] == 0);
                  param_1[8] = uVar6;
                  *param_1 = *param_1 - (iVar3 - iVar5);
                }
                pbVar7 = pbVar9;
              } while (pbVar10 != pbVar9);
            }
            pbVar7 = pbVar8;
          } while (pbVar10 != pbVar8);
          if (iStack_54 != 0) {
            return;
          }
        }
      }
      if (0 < (int)uVar6) {
        param_1[8] = 0;
        FUN_0ca50790(param_1,0xca52af1,&iStack_54);
        if ((iStack_54 == 0) && (FUN_0ca50790(param_1,0xca52af1,&iStack_54,1), iStack_54 == 0)) {
          param_1[8] = uVar6;
        }
      }
    }
  }
  return;
}


