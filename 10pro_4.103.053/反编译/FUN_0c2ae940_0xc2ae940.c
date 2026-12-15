// FUN_0c2ae940 @ 0xc2ae940  (thumb)

int FUN_0c2ae940(int param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  byte abStack_2c [8];
  
  uVar5 = *(uint *)(param_4 + 0x60);
  uVar2 = *(uint *)(param_4 + 100);
  if (uVar5 < uVar2) {
    if (param_3 == 0) {
      iVar7 = 0;
      do {
        iVar8 = param_4 + uVar5;
        abStack_2c[0] = *(byte *)(iVar8 + 0x68);
        uVar3 = (uint)abStack_2c[0];
        abStack_2c[1] = *(undefined1 *)(((int)uVar3 >> 4) + 0x2cd96eec);
        abStack_2c[2] = *(byte *)((uVar3 & 0xf) + 0x2cd96eec);
        cVar1 = *(char *)(uVar3 + 0x2cd96f00);
        if (cVar1 == '\x02') {
          if (uVar2 < uVar5 + 3) {
            return iVar7;
          }
          if ((*(char *)(*(byte *)(uVar5 + param_4 + 0x69) + 0x2cd96f00) == '\x03') &&
             (*(char *)(*(byte *)(iVar8 + 0x6a) + 0x2cd96f00) == '\x04')) goto LAB_0c2aea24;
          iVar6 = 0;
          uVar4 = 1;
LAB_0c2ae998:
          if (uVar3 != 10) {
            uVar3 = *(int *)(param_4 + 0x5c) + uVar4;
            if (0x4c < uVar3) {
LAB_0c2ae9a4:
              func_0x0c596378(abStack_2c,0x2cbeb3e0);
              iVar6 = 2;
              uVar4 = 3;
              uVar5 = 0;
              goto LAB_0c2ae9b6;
            }
            if (uVar3 == 0x4c) {
              if (uVar2 < uVar5 + 3) {
                return iVar7;
              }
              if ((*(char *)(*(byte *)(uVar5 + param_4 + 0x69) + 0x2cd96f00) != '\x03') ||
                 (*(char *)(*(byte *)(iVar8 + 0x6a) + 0x2cd96f00) != '\x04')) goto LAB_0c2ae9a4;
            }
          }
          uVar5 = 1;
        }
        else {
          if (cVar1 != '\x03') {
            if (cVar1 == '\x01') {
              iVar6 = 0;
              uVar4 = 1;
              goto LAB_0c2ae998;
            }
LAB_0c2aea24:
            uVar4 = 3;
            iVar6 = 2;
            abStack_2c[0] = 0x3d;
            uVar3 = (uint)abStack_2c[2];
            goto LAB_0c2ae998;
          }
          if (uVar2 < uVar5 + 2) {
            return iVar7;
          }
          if (*(char *)(*(byte *)(iVar8 + 0x69) + 0x2cd96f00) != '\x04') goto LAB_0c2aea24;
          uVar4 = 2;
          abStack_2c[1] = 10;
          iVar6 = 1;
          uVar5 = uVar4;
        }
LAB_0c2ae9b6:
        if (param_2 < uVar4) {
LAB_0c2aebae:
          if (iVar7 != 0) {
            return iVar7;
          }
          return -2;
        }
        func_0x0c595e30(param_1,abStack_2c);
        iVar7 = iVar7 + uVar4;
        param_1 = param_1 + uVar4;
        param_2 = param_2 - uVar4;
        if (abStack_2c[iVar6] == 10) {
          uVar4 = 0;
        }
        if (abStack_2c[iVar6] != 10) {
          uVar4 = uVar4 + *(int *)(param_4 + 0x5c);
        }
        *(uint *)(param_4 + 0x5c) = uVar4;
        uVar2 = *(uint *)(param_4 + 100);
        uVar5 = uVar5 + *(int *)(param_4 + 0x60);
        *(uint *)(param_4 + 0x60) = uVar5;
      } while (uVar5 < uVar2);
    }
    else {
      iVar7 = 0;
      do {
        iVar8 = param_4 + uVar5;
        abStack_2c[0] = *(byte *)(iVar8 + 0x68);
        uVar3 = (uint)abStack_2c[0];
        abStack_2c[1] = *(undefined1 *)(((int)uVar3 >> 4) + 0x2cd96eec);
        abStack_2c[2] = *(byte *)((uVar3 & 0xf) + 0x2cd96eec);
        cVar1 = *(char *)(uVar3 + 0x2cd96f00);
        if (cVar1 == '\x02') {
          if ((uVar2 <= uVar5 + 1) ||
             (((uVar5 + 3 <= uVar2 &&
               (*(char *)(*(byte *)(uVar5 + 1 + param_4 + 0x68) + 0x2cd96f00) == '\x03')) &&
              (*(char *)(*(byte *)(iVar8 + 0x6a) + 0x2cd96f00) == '\x04')))) goto LAB_0c2aeab2;
          iVar6 = 0;
          uVar4 = 1;
LAB_0c2aeabc:
          if ((uVar3 == 10) ||
             ((uVar3 = *(int *)(param_4 + 0x5c) + uVar4, uVar3 < 0x4d &&
              (((uVar3 != 0x4c || (uVar2 <= uVar5 + 1)) ||
               ((uVar5 + 3 <= uVar2 &&
                ((*(char *)(*(byte *)(uVar5 + 1 + param_4 + 0x68) + 0x2cd96f00) == '\x03' &&
                 (*(char *)(*(byte *)(iVar8 + 0x6a) + 0x2cd96f00) == '\x04')))))))))) {
            uVar5 = 1;
          }
          else {
            func_0x0c596378(abStack_2c,0x2cbeb3e0);
            iVar6 = 2;
            uVar4 = 3;
            uVar5 = 0;
          }
        }
        else {
          if (cVar1 != '\x03') {
            if (cVar1 == '\x01') {
              iVar6 = 0;
              uVar4 = 1;
              goto LAB_0c2aeabc;
            }
LAB_0c2aeab2:
            abStack_2c[0] = 0x3d;
            iVar6 = 2;
            uVar4 = 3;
            uVar3 = (uint)abStack_2c[2];
            goto LAB_0c2aeabc;
          }
          if ((uVar2 < uVar5 + 2) || (*(char *)(*(byte *)(iVar8 + 0x69) + 0x2cd96f00) != '\x04'))
          goto LAB_0c2aeab2;
          uVar4 = 2;
          abStack_2c[1] = 10;
          iVar6 = 1;
          uVar5 = uVar4;
        }
        if (param_2 < uVar4) goto LAB_0c2aebae;
        func_0x0c595e30(param_1,abStack_2c);
        bVar9 = abStack_2c[iVar6] == 10;
        iVar7 = iVar7 + uVar4;
        param_1 = param_1 + uVar4;
        param_2 = param_2 - uVar4;
        if (bVar9) {
          uVar4 = 0;
        }
        iVar8 = *(int *)(param_4 + 0x5c);
        if (bVar9) {
          *(uint *)(param_4 + 0x5c) = uVar4;
        }
        else {
          iVar8 = iVar8 + uVar4;
        }
        uVar2 = *(uint *)(param_4 + 100);
        uVar5 = uVar5 + *(int *)(param_4 + 0x60);
        if (!bVar9) {
          *(int *)(param_4 + 0x5c) = iVar8;
        }
        *(uint *)(param_4 + 0x60) = uVar5;
      } while (uVar5 < uVar2);
    }
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}


