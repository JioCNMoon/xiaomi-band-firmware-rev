//  @ 0xc088788  (thumb)

undefined4 FUN_0c088788(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  byte *pbStack_6c;
  byte abStack_68 [68];
  undefined4 uVar17;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar11 = *param_2;
  if (iVar11 == 0) {
    return 0;
  }
  uVar9 = param_2[2];
  uVar14 = param_2[1];
  if ((uVar14 < uVar9 + 4) || (iVar3 = FUN_0c066608(iVar11 + uVar9,0x2c6cce28,4), iVar3 != 0)) {
    if ((uVar9 + 5 <= uVar14) && (iVar3 = FUN_0c066608(iVar11 + uVar9,0x2c6af372,5), iVar3 == 0)) {
      *(undefined4 *)(param_1 + 0xc) = 1;
      param_2[2] = param_2[2] + 5;
      return 1;
    }
    if ((uVar14 < uVar9 + 4) || (iVar3 = FUN_0c066608(iVar11 + uVar9,0x2c68ec59,4), iVar3 != 0)) {
      if (uVar14 <= uVar9) {
        return 0;
      }
      uVar8 = (uint)*(byte *)(iVar11 + uVar9);
      if (uVar8 == 0x22) {
        uVar4 = FUN_0c082618(param_1,param_2);
        return uVar4;
      }
      if ((uVar8 == 0x2d) || (uVar8 - 0x30 < 10)) {
        iVar3 = 0;
        iVar15 = 2;
        pbStack_6c = (byte *)0x0;
        pbVar5 = abStack_68;
        pbVar7 = (byte *)(iVar11 + uVar9);
        while( true ) {
          bVar2 = *pbVar7;
          if (bVar2 < 0x3a) {
            switch(bVar2) {
            case 0x2b:
            case 0x2d:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
              goto code_r0x0c088884;
            default:
              goto LAB_0c088892;
            case 0x2e:
              goto code_r0x0c088880;
            }
          }
          if ((bVar2 & 0xdf) != 0x45) break;
code_r0x0c088880:
          iVar15 = 1;
code_r0x0c088884:
          iVar3 = iVar3 + 1;
          *pbVar5 = bVar2;
          if ((iVar3 == 0x3f) || (pbVar5 = pbVar5 + 1, pbVar7 = pbVar7 + 1, iVar3 == uVar14 - uVar9)
             ) break;
        }
LAB_0c088892:
        abStack_68[iVar3] = 0;
        uVar16 = func_0x0c066578(abStack_68,&pbStack_6c);
        uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar4 = (undefined4)uVar16;
        if (pbStack_6c == abStack_68) {
          return 0;
        }
        *(undefined8 *)(param_1 + 0x20) = uVar16;
        iVar11 = func_0x0c4865e4(uVar4,uVar17,0,0x43e00000);
        if (iVar11 == 0) {
          iVar11 = func_0x0c4865d0(uVar4,uVar17,0,0xc3e00000);
          if (iVar11 == 0) {
            if (iVar15 == 2) {
              uVar16 = FUN_0c065cf0(abStack_68,0);
            }
            else {
              uVar16 = func_0x0c486aa4(uVar4,uVar17,0);
            }
          }
          else {
            uVar16 = 0x8000000000000000;
          }
        }
        else {
          uVar16 = 0x7fffffffffffffff;
        }
        *(undefined8 *)(param_1 + 0x18) = uVar16;
        *(undefined4 *)(param_1 + 0xc) = 8;
        pbStack_6c = pbStack_6c + (param_2[2] - (int)abStack_68);
      }
      else {
        if (uVar8 == 0x5b) {
          if (999 < (uint)param_2[3]) {
            return 0;
          }
          param_2[3] = param_2[3] + 1;
          if (*(char *)(iVar11 + uVar9) != '[') {
            return 0;
          }
          param_2[2] = uVar9 + 1;
          FUN_0c08281c(param_2);
          uVar9 = param_2[2];
          if ((uVar9 < uVar14) && (*(char *)(iVar11 + uVar9) == ']')) {
            piVar6 = (int *)0x0;
            piVar12 = (int *)0x0;
          }
          else {
            param_2[2] = uVar9 - 1;
            if (uVar14 <= uVar9) {
              return 0;
            }
            piVar10 = (int *)0x0;
            piVar13 = (int *)0x0;
            do {
              piVar6 = (int *)func_0x0c477c7c(param_2[4]);
              piVar12 = piVar13;
              if (piVar6 == (int *)0x0) goto LAB_0c088ac6;
              piVar12 = piVar6;
              if (piVar13 != (int *)0x0) {
                *piVar10 = (int)piVar6;
                piVar6[1] = (int)piVar10;
                piVar12 = piVar13;
              }
              param_2[2] = param_2[2] + 1;
              FUN_0c08281c(param_2);
              iVar11 = FUN_0c088788(piVar6,param_2);
              if (iVar11 == 0) goto LAB_0c088ace;
              FUN_0c08281c(param_2);
              if ((uint)param_2[1] <= (uint)param_2[2]) goto LAB_0c088ace;
              cVar1 = *(char *)(*param_2 + param_2[2]);
              piVar10 = piVar6;
              piVar13 = piVar12;
            } while (cVar1 == ',');
            if (cVar1 != ']') {
LAB_0c088ace:
              FUN_0c0834a4(piVar12);
              return 0;
            }
          }
          param_2[3] = param_2[3] + -1;
          if (piVar12 != (int *)0x0) {
            piVar12[1] = (int)piVar6;
          }
          uVar4 = 0x20;
        }
        else {
          if (uVar8 != 0x7b) {
            return 0;
          }
          if (999 < (uint)param_2[3]) {
            return 0;
          }
          param_2[3] = param_2[3] + 1;
          if (*(char *)(iVar11 + uVar9) != '{') {
            return 0;
          }
          param_2[2] = uVar9 + 1;
          FUN_0c08281c(param_2);
          uVar9 = param_2[2];
          if (uVar14 <= uVar9) {
            param_2[2] = uVar9 - 1;
            return 0;
          }
          if (*(char *)(iVar11 + uVar9) == '}') {
            piVar6 = (int *)0x0;
            piVar12 = (int *)0x0;
          }
          else {
            param_2[2] = uVar9 - 1;
            piVar10 = (int *)0x0;
            piVar13 = (int *)0x0;
            do {
              piVar6 = (int *)func_0x0c477c7c(param_2[4]);
              piVar12 = piVar13;
              if (piVar6 == (int *)0x0) goto LAB_0c088ac6;
              piVar12 = piVar6;
              if (piVar13 != (int *)0x0) {
                *piVar10 = (int)piVar6;
                piVar6[1] = (int)piVar10;
                piVar12 = piVar13;
              }
              param_2[2] = param_2[2] + 1;
              FUN_0c08281c(param_2);
              iVar11 = FUN_0c082618(piVar6,param_2);
              if (iVar11 == 0) goto LAB_0c088ace;
              FUN_0c08281c(param_2);
              iVar11 = piVar6[4];
              piVar6[4] = 0;
              piVar6[10] = iVar11;
              uVar9 = param_2[2];
              if (((uint)param_2[1] <= uVar9) || (*(char *)(*param_2 + uVar9) != ':'))
              goto LAB_0c088ace;
              param_2[2] = uVar9 + 1;
              FUN_0c08281c(param_2);
              iVar11 = FUN_0c088788(piVar6,param_2);
              if (iVar11 == 0) goto LAB_0c088ace;
              FUN_0c08281c(param_2);
              if ((uint)param_2[1] <= (uint)param_2[2]) goto LAB_0c088ace;
              cVar1 = *(char *)(*param_2 + param_2[2]);
              piVar10 = piVar6;
              piVar13 = piVar12;
            } while (cVar1 == ',');
            if (cVar1 != '}') goto LAB_0c088ace;
          }
          param_2[3] = param_2[3] + -1;
          if (piVar12 != (int *)0x0) {
            piVar12[1] = (int)piVar6;
          }
          uVar4 = 0x40;
        }
        *(int **)(param_1 + 8) = piVar12;
        *(undefined4 *)(param_1 + 0xc) = uVar4;
        pbStack_6c = (byte *)(param_2[2] + 1);
      }
      goto LAB_0c0887c8;
    }
    *(undefined4 *)(param_1 + 0xc) = 2;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 4;
  }
  pbStack_6c = (byte *)(param_2[2] + 4);
LAB_0c0887c8:
  param_2[2] = (int)pbStack_6c;
  return 1;
LAB_0c088ac6:
  if (piVar12 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c088ace;
}


