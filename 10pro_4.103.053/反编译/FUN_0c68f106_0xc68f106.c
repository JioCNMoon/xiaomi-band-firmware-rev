// FUN_0c68f106 @ 0xc68f106  (thumb)

void FUN_0c68f106(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  int unaff_r11;
  bool bVar9;
  undefined4 uStack00000008;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  iVar8 = *(int *)(unaff_r11 + 0x18);
  uStack00000008 = param_2;
  FUN_0ca4ef40(6,0,0x2cc62358,0x2cc61a9c);
  cVar2 = *(char *)(*(int *)(unaff_r7 + 4) + unaff_r8 * 2);
  uVar3 = *(undefined4 *)(unaff_r7 + 8);
  uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
  if (cVar2 == '\x01') {
    if (0 < iVar8) {
      iVar7 = 0;
      iVar6 = unaff_r11;
      do {
        if (((*(char *)(iVar6 + 0x78) == '\0') || (*(char *)(iVar6 + 0x79) == '\0')) &&
           (uVar5 = *(uint *)(iVar6 + 0x6c), (int)(uint)(uVar5 < unaff_r4) <= -unaff_r5)) {
          if ((int)(uint)(0x69780 < uVar5 - unaff_r4) <=
              (int)-(-unaff_r5 - (uint)(uVar5 < unaff_r4))) {
            iVar8 = unaff_r11 + iVar7 * 0x14;
            *(uint *)(iVar8 + 0x6c) = unaff_r4;
            *(undefined4 *)(iVar8 + 0x74) = uVar3;
          }
          break;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x14;
      } while (iVar8 != iVar7);
    }
  }
  else if (cVar2 == '\x03') {
    if (0 < iVar8) {
      iVar7 = 0;
      iVar6 = unaff_r11;
      do {
        if ((*(char *)(iVar6 + 0x78) == '\0') || (*(char *)(iVar6 + 0x79) == '\0')) {
          if (unaff_r5 == 0 && *(uint *)(iVar6 + 0x6c) == unaff_r4) {
            *(undefined2 *)(iVar7 * 0x14 + 0x201084f4) = 0x101;
            *(undefined4 *)(iVar7 * 0x14 + unaff_r11 + 0x74) = uVar3;
            break;
          }
          if (unaff_r5 == 0 && *(uint *)(iVar6 + 0x70) == unaff_r4) {
            iVar8 = unaff_r11 + iVar7 * 0x14;
            *(uint *)(iVar8 + 0x70) = *(uint *)(iVar6 + 0x70) - 0x15180;
            *(undefined4 *)(iVar8 + 0x74) = uVar3;
            break;
          }
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x14;
      } while (iVar8 != iVar7);
    }
  }
  else if ((cVar2 == '\x02') && (0 < iVar8)) {
    iVar7 = 0;
    iVar6 = unaff_r11;
    do {
      if ((((*(char *)(iVar6 + 0x78) == '\0') || (*(char *)(iVar6 + 0x79) == '\0')) &&
          ((int)(uint)(unaff_r4 < *(uint *)(iVar6 + 0x6c)) <= unaff_r5)) &&
         ((int)(uint)(*(uint *)(iVar6 + 0x70) < unaff_r4) <= -unaff_r5)) {
        iVar8 = unaff_r11 + iVar7 * 0x14;
        *(uint *)(iVar8 + 0x70) = unaff_r4;
        *(undefined4 *)(iVar8 + 0x74) = uVar3;
        goto LAB_0c68f136;
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar8 != iVar7);
    iVar7 = 0;
    iVar6 = unaff_r11;
    do {
      if ((*(char *)(iVar6 + 0x78) == '\0') || (*(char *)(iVar6 + 0x79) == '\0')) {
        uVar5 = *(uint *)(iVar6 + 0x70);
        if ((int)(uint)(uVar5 < unaff_r4) <= -unaff_r5) break;
        uVar1 = (uint)(0xfff9687f < uVar5);
        bVar9 = uVar5 + 0x69780 < unaff_r4;
        if ((int)((uVar1 - unaff_r5) - (uint)bVar9) < 0 ==
            (SBORROW4(uVar1,unaff_r5) != SBORROW4(uVar1 - unaff_r5,(uint)bVar9))) {
          iVar8 = unaff_r11 + iVar7 * 0x14;
          *(uint *)(iVar8 + 0x70) = unaff_r4;
          *(undefined4 *)(iVar8 + 0x74) = uVar3;
          break;
        }
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar8 != iVar7);
  }
LAB_0c68f136:
  FUN_0c68ca0c(uVar3,uVar4);
  FUN_0c68c6ac(0x2010847c,0x14d);
  FUN_0ca4ef40(6,0,0x2cc62388,0x2cc61a9c);
  FUN_0c68df1c();
  FUN_0ca4ef40(6,0,0x2cc623c0,0x2cc61a9c);
  return;
}


