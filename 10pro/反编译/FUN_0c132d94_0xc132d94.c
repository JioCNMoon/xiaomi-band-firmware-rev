// FUN_0c132d94 @ 0xc132d94  (thumb)

void FUN_0c132d94(int *param_1,undefined *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iStack_54;
  char acStack_50 [20];
  byte abStack_3c [24];
  
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0x16;
  }
  else {
    iVar7 = param_1[8];
    iVar8 = iVar7;
    if (1 < iVar7) {
      iVar8 = 1;
    }
    if (1 < iVar7) {
      param_1[8] = iVar8;
    }
    FUN_0c1323bc(param_1,param_2,&iStack_54,0);
    if (((iStack_54 == 0) && (FUN_0c1323bc(param_1,param_2,&iStack_54,1), iStack_54 == 0)) &&
       (uVar9 = param_1[8], -1 < (int)uVar9)) {
      if (param_2 == &UNK_0c1f2f61) {
        iVar8 = 0x200f22c8;
      }
      else {
        iVar8 = 0x200f0ef0;
      }
      if (0 < *(int *)(iVar8 + 8)) {
        func_0x0c4c8980(acStack_50,0);
      }
      if (0 < *(int *)(iVar8 + 4)) {
        pbVar2 = (byte *)(*(int *)(iVar8 + 4) + 0xba8 + iVar8);
        iVar7 = 0;
        do {
          pbVar2 = pbVar2 + -1;
          bVar1 = *pbVar2;
          uVar6 = (uint)bVar1;
          if ((acStack_50[uVar6] == '\0') &&
             (((iVar4 = *(int *)(iVar8 + uVar6 * 0x14 + 0xd24) + 0xeac, iVar5 = iVar4 + iVar8,
               *(char *)(iVar8 + iVar4) != '-' || (*(char *)(iVar5 + 1) != '0')) ||
              ((*(char *)(iVar5 + 2) != '0' || (*(char *)(iVar5 + 3) != '\0')))))) {
            acStack_50[uVar6] = '\x01';
            abStack_3c[iVar7] = bVar1;
            iVar7 = iVar7 + 1;
          }
        } while ((byte *)(iVar8 + 0xba8) != pbVar2);
        if (0 < iVar7) {
          pbVar12 = abStack_3c + iVar7;
          pbVar2 = abStack_3c;
          do {
            pbVar10 = pbVar2 + 1;
            iVar7 = iVar8 + (uint)*pbVar2 * 0x14;
            if (*(uint *)(iVar7 + 0xd20) == uVar9) {
              pbVar2 = abStack_3c;
              do {
                pbVar11 = pbVar2 + 1;
                iVar4 = iVar8 + (uint)*pbVar2 * 0x14;
                if (*(uint *)(iVar4 + 0xd20) != uVar9) {
                  *param_1 = *param_1 + (*(int *)(iVar4 + 0xd1c) - *(int *)(iVar7 + 0xd1c));
                  param_1[8] = (uint)(uVar9 == 0);
                  FUN_0c1323bc(param_1,param_2,&iStack_54,0);
                  if (iStack_54 != 0) {
                    return;
                  }
                  FUN_0c1323bc(param_1,param_2,&iStack_54,1);
                  if (iStack_54 != 0) {
                    return;
                  }
                  iVar5 = *(int *)(iVar7 + 0xd1c);
                  iVar4 = *(int *)(iVar4 + 0xd1c);
                  uVar9 = (uint)(param_1[8] == 0);
                  param_1[8] = uVar9;
                  *param_1 = *param_1 - (iVar4 - iVar5);
                }
                pbVar2 = pbVar11;
              } while (pbVar12 != pbVar11);
            }
            pbVar2 = pbVar10;
          } while (pbVar12 != pbVar10);
        }
      }
    }
  }
  return;
}


