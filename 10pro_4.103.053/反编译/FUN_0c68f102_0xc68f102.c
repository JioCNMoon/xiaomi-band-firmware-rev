// FUN_0c68f102 @ 0xc68f102  (thumb)

void FUN_0c68f102(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r7;
  int unaff_r8;
  int iVar9;
  bool bVar10;
  undefined4 uStack00000008;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  iVar3 = iRam20108494;
  uStack00000008 = param_2;
  FUN_0ca4ef40(6,0,0x2cc62358,0x2cc61a9c);
  cVar2 = *(char *)(*(int *)(unaff_r7 + 4) + unaff_r8 * 2);
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
  if (cVar2 == '\x01') {
    if (0 < iVar3) {
      iVar7 = 0;
      iVar8 = 0x2010847c;
      do {
        if (((*(char *)(iVar8 + 0x78) == '\0') || (*(char *)(iVar8 + 0x79) == '\0')) &&
           (uVar6 = *(uint *)(iVar8 + 0x6c), (int)(uint)(uVar6 < unaff_r4) <= -unaff_r5)) {
          if ((int)(uint)(0x69780 < uVar6 - unaff_r4) <=
              (int)-(-unaff_r5 - (uint)(uVar6 < unaff_r4))) {
            *(uint *)(iVar7 * 0x14 + 0x201084e8) = unaff_r4;
            *(undefined4 *)(iVar7 * 0x14 + 0x201084f0) = uVar4;
          }
          break;
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar3 != iVar7);
    }
  }
  else if (cVar2 == '\x03') {
    if (0 < iVar3) {
      iVar7 = 0;
      iVar8 = 0x2010847c;
      do {
        if ((*(char *)(iVar8 + 0x78) == '\0') || (*(char *)(iVar8 + 0x79) == '\0')) {
          if (unaff_r5 == 0 && *(uint *)(iVar8 + 0x6c) == unaff_r4) {
            *(undefined2 *)(iVar7 * 0x14 + 0x201084f4) = 0x101;
            *(undefined4 *)(iVar7 * 0x14 + 0x201084f0) = uVar4;
            break;
          }
          if (unaff_r5 == 0 && *(uint *)(iVar8 + 0x70) == unaff_r4) {
            *(uint *)(iVar7 * 0x14 + 0x201084ec) = *(uint *)(iVar8 + 0x70) - 0x15180;
            *(undefined4 *)(iVar7 * 0x14 + 0x201084f0) = uVar4;
            break;
          }
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar3 != iVar7);
    }
  }
  else if ((cVar2 == '\x02') && (0 < iVar3)) {
    iVar8 = 0;
    iVar9 = 0x2010847c;
    iVar7 = 0x2010847c;
    do {
      if ((((*(char *)(iVar7 + 0x78) == '\0') || (*(char *)(iVar7 + 0x79) == '\0')) &&
          ((int)(uint)(unaff_r4 < *(uint *)(iVar7 + 0x6c)) <= unaff_r5)) &&
         ((int)(uint)(*(uint *)(iVar7 + 0x70) < unaff_r4) <= -unaff_r5)) {
        *(uint *)(iVar8 * 0x14 + 0x201084ec) = unaff_r4;
        *(undefined4 *)(iVar8 * 0x14 + 0x201084f0) = uVar4;
        goto LAB_0c68f136;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x14;
    } while (iVar3 != iVar8);
    iVar7 = 0;
    do {
      if ((*(char *)(iVar9 + 0x78) == '\0') || (*(char *)(iVar9 + 0x79) == '\0')) {
        uVar6 = *(uint *)(iVar9 + 0x70);
        if ((int)(uint)(uVar6 < unaff_r4) <= -unaff_r5) break;
        uVar1 = (uint)(0xfff9687f < uVar6);
        bVar10 = uVar6 + 0x69780 < unaff_r4;
        if ((int)((uVar1 - unaff_r5) - (uint)bVar10) < 0 ==
            (SBORROW4(uVar1,unaff_r5) != SBORROW4(uVar1 - unaff_r5,(uint)bVar10))) {
          *(uint *)(iVar7 * 0x14 + 0x201084ec) = unaff_r4;
          *(undefined4 *)(iVar7 * 0x14 + 0x201084f0) = uVar4;
          break;
        }
      }
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0x14;
    } while (iVar3 != iVar7);
  }
LAB_0c68f136:
  FUN_0c68ca0c(uVar4,uVar5);
  FUN_0c68c6ac(0x2010847c,0x14d);
  FUN_0ca4ef40(6,0,0x2cc62388,0x2cc61a9c);
  FUN_0c68df1c();
  FUN_0ca4ef40(6,0,0x2cc623c0,0x2cc61a9c);
  return;
}


