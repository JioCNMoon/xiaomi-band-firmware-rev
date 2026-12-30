// FUN_0c251338 @ 0xc251338  (thumb)

int FUN_0c251338(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  byte abStack_2c [8];
  
  uVar5 = *(uint *)(param_4 + 0x60);
  uVar9 = *(uint *)(param_4 + 100);
  if (uVar5 < uVar9) {
    if (param_3 == 0) {
      iVar7 = 0;
      do {
        uVar3 = abStack_2c._0_4_;
        iVar10 = param_4 + uVar5;
        abStack_2c[0] = *(byte *)(iVar10 + 0x68);
        uVar4 = (uint)abStack_2c[0];
        abStack_2c[1] = *(undefined1 *)(((int)uVar4 >> 4) + 0x2ccf5f0c);
        bVar1 = *(byte *)((uVar4 & 0xf) + 0x2ccf5f0c);
        cVar2 = *(char *)(uVar4 + 0x2ccf5f20);
        abStack_2c[3] = SUB41(uVar3,3);
        abStack_2c[2] = bVar1;
        if (cVar2 == '\x02') {
          if (uVar9 < uVar5 + 3) {
            return iVar7;
          }
          if ((*(char *)(*(byte *)(uVar5 + param_4 + 0x69) + 0x2ccf5f20) == '\x03') &&
             (*(char *)(*(byte *)(iVar10 + 0x6a) + 0x2ccf5f20) == '\x04')) goto LAB_0c25141c;
          iVar8 = 0;
          uVar6 = 1;
LAB_0c251392:
          if (uVar4 != 10) {
            uVar4 = *(int *)(param_4 + 0x5c) + uVar6;
            if (0x4c < uVar4) {
LAB_0c25139e:
              iVar8 = 2;
              abStack_2c[0] = 0x3d;
              abStack_2c[1] = 0xd;
              abStack_2c[2] = 10;
              abStack_2c[3] = 0;
              uVar6 = 3;
              uVar5 = 0;
              goto LAB_0c2513ac;
            }
            if (uVar4 == 0x4c) {
              if (uVar9 < uVar5 + 3) {
                return iVar7;
              }
              if ((*(char *)(*(byte *)(uVar5 + param_4 + 0x69) + 0x2ccf5f20) != '\x03') ||
                 (*(char *)(*(byte *)(iVar10 + 0x6a) + 0x2ccf5f20) != '\x04')) goto LAB_0c25139e;
            }
          }
          uVar5 = 1;
        }
        else {
          if (cVar2 != '\x03') {
            if (cVar2 == '\x01') {
              iVar8 = 0;
              uVar6 = 1;
              goto LAB_0c251392;
            }
LAB_0c25141c:
            abStack_2c[0] = 0x3d;
            iVar8 = 2;
            uVar6 = 3;
            uVar4 = (uint)bVar1;
            goto LAB_0c251392;
          }
          if (uVar9 < uVar5 + 2) {
            return iVar7;
          }
          if (*(char *)(*(byte *)(iVar10 + 0x69) + 0x2ccf5f20) != '\x04') goto LAB_0c25141c;
          uVar6 = 2;
          abStack_2c[1] = 10;
          iVar8 = 1;
          uVar5 = uVar6;
        }
LAB_0c2513ac:
        if (param_2 < uVar6) {
LAB_0c2515ae:
          if (iVar7 != 0) {
            return iVar7;
          }
          return -2;
        }
        param_1 = func_0x0c4c8db0(param_1,abStack_2c);
        iVar7 = iVar7 + uVar6;
        param_1 = param_1 + uVar6;
        param_2 = param_2 - uVar6;
        if (abStack_2c[iVar8] == 10) {
          uVar6 = 0;
        }
        uVar9 = *(uint *)(param_4 + 100);
        uVar5 = *(int *)(param_4 + 0x60) + uVar5;
        if (abStack_2c[iVar8] != 10) {
          uVar6 = uVar6 + *(int *)(param_4 + 0x5c);
        }
        *(uint *)(param_4 + 0x5c) = uVar6;
        *(uint *)(param_4 + 0x60) = uVar5;
      } while (uVar5 < uVar9);
    }
    else {
      iVar7 = 0;
      do {
        uVar3 = abStack_2c._0_4_;
        iVar10 = param_4 + uVar5;
        abStack_2c[0] = *(byte *)(iVar10 + 0x68);
        uVar4 = (uint)abStack_2c[0];
        abStack_2c[1] = *(undefined1 *)(((int)uVar4 >> 4) + 0x2ccf5f0c);
        bVar1 = *(byte *)((uVar4 & 0xf) + 0x2ccf5f0c);
        cVar2 = *(char *)(uVar4 + 0x2ccf5f20);
        abStack_2c[3] = SUB41(uVar3,3);
        abStack_2c[2] = bVar1;
        if (cVar2 == '\x02') {
          if ((uVar9 <= uVar5 + 1) ||
             (((uVar5 + 3 <= uVar9 &&
               (*(char *)(*(byte *)(uVar5 + 1 + param_4 + 0x68) + 0x2ccf5f20) == '\x03')) &&
              (*(char *)(*(byte *)(iVar10 + 0x6a) + 0x2ccf5f20) == '\x04')))) goto LAB_0c2514ac;
          iVar8 = 0;
          uVar6 = 1;
LAB_0c2514b8:
          if ((uVar4 == 10) ||
             ((uVar4 = *(int *)(param_4 + 0x5c) + uVar6, uVar4 < 0x4d &&
              (((uVar4 != 0x4c || (uVar9 <= uVar5 + 1)) ||
               ((uVar5 + 3 <= uVar9 &&
                ((*(char *)(*(byte *)(uVar5 + 1 + param_4 + 0x68) + 0x2ccf5f20) == '\x03' &&
                 (*(char *)(*(byte *)(iVar10 + 0x6a) + 0x2ccf5f20) == '\x04')))))))))) {
            uVar5 = 1;
          }
          else {
            iVar8 = 2;
            abStack_2c[0] = 0x3d;
            abStack_2c[1] = 0xd;
            abStack_2c[2] = 10;
            abStack_2c[3] = 0;
            uVar6 = 3;
            uVar5 = 0;
          }
        }
        else {
          if (cVar2 != '\x03') {
            if (cVar2 == '\x01') {
              iVar8 = 0;
              uVar6 = 1;
              goto LAB_0c2514b8;
            }
LAB_0c2514ac:
            abStack_2c[0] = 0x3d;
            iVar8 = 2;
            uVar6 = 3;
            uVar4 = (uint)bVar1;
            goto LAB_0c2514b8;
          }
          if ((uVar9 < uVar5 + 2) || (*(char *)(*(byte *)(iVar10 + 0x69) + 0x2ccf5f20) != '\x04'))
          goto LAB_0c2514ac;
          uVar6 = 2;
          abStack_2c[1] = 10;
          iVar8 = 1;
          uVar5 = uVar6;
        }
        if (param_2 < uVar6) goto LAB_0c2515ae;
        param_1 = func_0x0c4c8db0(param_1,abStack_2c);
        bVar11 = abStack_2c[iVar8] == 10;
        iVar7 = iVar7 + uVar6;
        param_1 = param_1 + uVar6;
        param_2 = param_2 - uVar6;
        if (bVar11) {
          uVar6 = 0;
        }
        iVar10 = *(int *)(param_4 + 0x5c);
        uVar9 = *(uint *)(param_4 + 100);
        if (!bVar11) {
          iVar10 = iVar10 + uVar6;
        }
        if (!bVar11) {
          *(int *)(param_4 + 0x5c) = iVar10;
        }
        if (bVar11) {
          *(uint *)(param_4 + 0x5c) = uVar6;
        }
        uVar5 = *(int *)(param_4 + 0x60) + uVar5;
        *(uint *)(param_4 + 0x60) = uVar5;
      } while (uVar5 < uVar9);
    }
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}


