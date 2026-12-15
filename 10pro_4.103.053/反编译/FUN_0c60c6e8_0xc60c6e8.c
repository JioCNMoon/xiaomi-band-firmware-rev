// FUN_0c60c6e8 @ 0xc60c6e8  (thumb)

void FUN_0c60c6e8(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  
  uVar14 = 0xc60c6fd;
  FUN_0c60c46c();
  iVar13 = *param_1;
  iVar8 = param_1[1];
  iVar6 = param_1[3];
  if (iVar6 != 0x100) {
    uVar14 = LZCOUNT(iVar6 + -0x200);
  }
  piVar10 = (int *)*piRam2010558c;
  if (iVar6 != 0x100) {
    uVar14 = uVar14 >> 5;
  }
  else {
    uVar14 = 2;
  }
  iVar2 = iVar13 + iVar8 * 0x3c;
  piVar4 = piRam2010558c + -9;
  if (piRam2010558c != (int *)0x2010558c) {
    do {
      piVar11 = piVar10 + -9;
      if ((*(byte *)(piVar4 + 4) == uVar14) && (iVar2 >> 0x1f == piVar4[3] && iVar2 == piVar4[2]))
      goto LAB_0c60c75e;
      piVar10 = (int *)*piVar10;
      piVar4 = piVar11;
    } while (piVar11 != (int *)0x20105568);
  }
  piVar4 = (int *)func_0x0c596660(0x30);
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc48960,0x2cc49d08,0x2cdc6208);
  }
  else {
    func_0x0c595e00(piVar4,0,0x30);
    piVar4[7] = (int)(piVar4 + 7);
    piVar4[8] = (int)(piVar4 + 7);
    iVar6 = *param_1 + param_1[1] * 0x3c;
    piVar4[2] = iVar6;
    piVar4[3] = iVar6 >> 0x1f;
    if (param_1[3] == 0x100) {
      uVar9 = 2;
    }
    else {
      uVar9 = param_1[3] == 0x200;
    }
    *(undefined1 *)(piVar4 + 4) = uVar9;
    uVar15 = FUN_0c60a6f8(param_1[1],*param_1,piVar4);
    *(undefined8 *)piVar4 = uVar15;
    piVar11 = piRam20105590;
    piVar10 = (int *)*piRam2010558c;
    if (piRam2010558c != (int *)0x2010558c) {
      iVar6 = piVar4[3];
      piVar5 = piRam2010558c + -9;
      do {
        piVar12 = piVar10 + -9;
        iVar8 = piVar5[3];
        if ((int)((iVar8 - iVar6) - (uint)((uint)piVar5[2] < (uint)piVar4[2])) < 0 ==
            (SBORROW4(iVar8,iVar6) !=
            SBORROW4(iVar8 - iVar6,(uint)((uint)piVar5[2] < (uint)piVar4[2])))) {
          iVar6 = piVar5[10];
          piVar4[9] = (int)(piVar5 + 9);
          piVar4[10] = iVar6;
          *(int **)piVar5[10] = piVar4 + 9;
          piVar5[10] = (int)(piVar4 + 9);
          iVar6 = param_1[3];
          iVar13 = *param_1;
          iVar8 = param_1[1];
          goto LAB_0c60c75e;
        }
        piVar10 = (int *)*piVar10;
        piVar5 = piVar12;
      } while (piVar12 != (int *)0x20105568);
    }
    piVar4[9] = 0x2010558c;
    piVar4[10] = (int)piVar11;
    *piRam20105590 = (int)(piVar4 + 9);
    iVar6 = param_1[3];
    iVar13 = *param_1;
    iVar8 = param_1[1];
    piRam20105590 = piVar4 + 9;
LAB_0c60c75e:
    FUN_0ca4ef40(6,0,0x2cc48998,0x2cc49d08,0x2cdc6208,iVar8,iVar13,iVar6,param_1[10]);
    piVar10 = (int *)*piRam20105510;
    if (piRam20105510 != (int *)0x20105510) {
      uVar14 = 1;
      piVar11 = piRam20105510 + -0xb;
      do {
        piVar5 = piVar10 + -0xb;
        if (iRam20105518 < (int)uVar14) break;
        uVar3 = *param_1 + param_1[1] * 0x3c;
        uVar7 = *piVar11 + piVar11[1] * 0x3c;
        iVar6 = (int)uVar7 >> 0x1f;
        iVar8 = (int)uVar3 >> 0x1f;
        if (iVar8 == iVar6 && uVar3 == uVar7) {
          uVar7 = param_1[6];
          iVar8 = param_1[7];
          uVar3 = piVar11[6];
          iVar6 = piVar11[7];
          if (iVar8 == iVar6 && uVar7 == uVar3) {
            bVar1 = param_1[10] < piVar11[10];
          }
          else {
            bVar1 = (int)((iVar8 - iVar6) - (uint)(uVar7 < uVar3)) < 0 !=
                    (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)(uVar7 < uVar3)));
          }
        }
        else if ((int)((iVar8 - iVar6) - (uint)(uVar3 < uVar7)) < 0 ==
                 (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)(uVar3 < uVar7)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        uVar14 = uVar14 + 1 & 0xff;
        if (bVar1) {
          iVar6 = piVar11[0xc];
          param_1[0xb] = (int)(piVar11 + 0xb);
          param_1[0xc] = iVar6;
          *(int **)piVar11[0xc] = param_1 + 0xb;
          piVar11[0xc] = (int)(param_1 + 0xb);
          goto LAB_0c60c81a;
        }
        piVar10 = (int *)*piVar10;
        piVar11 = piVar5;
      } while (piVar5 != (int *)0x201054e4);
    }
    param_1[0xb] = 0x20105510;
    param_1[0xc] = (int)piRam20105514;
    *piRam20105514 = (int)(param_1 + 0xb);
    piRam20105514 = param_1 + 0xb;
LAB_0c60c81a:
    piVar4[5] = piVar4[5] + 1;
  }
  return;
}


