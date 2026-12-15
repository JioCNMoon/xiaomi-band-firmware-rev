// FUN_0c68f0b8 @ 0xc68f0b8  (thumb)

void FUN_0c68f0b8(undefined4 param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = iRam201085cc;
  if ((iRam201085cc == 0) || (uVar9 = param_2 + 0x2d, 0x2d < uVar9)) {
    return;
  }
  FUN_0ca4fa14(&uStack_30);
  iVar3 = iRam20108494;
  uVar4 = uVar9 * 0x15180;
  uVar6 = uVar4 + *(uint *)(iVar5 + 0xf0);
  iVar7 = *(int *)(iVar5 + 0xf4) +
          ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*(uint *)(iVar5 + 0xf0));
  uVar4 = (uint)*(byte *)(iVar5 + 0xc51 + uVar9 * 2);
  FUN_0ca4ef40(6,0,0x2cc62358,0x2cc61a9c,0x2cdce4a0,param_2,uVar4);
  cVar2 = *(char *)(iVar5 + 0xc51 + uVar9 * 2);
  if (cVar2 == '\x01') {
    if (0 < iVar3) {
      iVar5 = 0;
      iVar8 = 0x2010847c;
      do {
        if (((*(char *)(iVar8 + 0x78) == '\0') || (*(char *)(iVar8 + 0x79) == '\0')) &&
           (uVar9 = *(uint *)(iVar8 + 0x6c), (int)(uint)(uVar9 < uVar6) <= -iVar7)) {
          if ((int)(uint)(0x69780 < uVar9 - uVar6) <= (int)-(-iVar7 - (uint)(uVar9 < uVar6))) {
            *(uint *)(iVar5 * 0x14 + 0x201084e8) = uVar6;
            *(undefined4 *)(iVar5 * 0x14 + 0x201084f0) = uStack_30;
          }
          break;
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar3 != iVar5);
    }
  }
  else if (cVar2 == '\x03') {
    if (0 < iVar3) {
      iVar5 = 0;
      iVar8 = 0x2010847c;
      do {
        if ((*(char *)(iVar8 + 0x78) == '\0') || (*(char *)(iVar8 + 0x79) == '\0')) {
          if (iVar7 == 0 && *(uint *)(iVar8 + 0x6c) == uVar6) {
            *(undefined2 *)(iVar5 * 0x14 + 0x201084f4) = 0x101;
            *(undefined4 *)(iVar5 * 0x14 + 0x201084f0) = uStack_30;
            break;
          }
          if (iVar7 == 0 && *(uint *)(iVar8 + 0x70) == uVar6) {
            *(uint *)(iVar5 * 0x14 + 0x201084ec) = *(uint *)(iVar8 + 0x70) - 0x15180;
            *(undefined4 *)(iVar5 * 0x14 + 0x201084f0) = uStack_30;
            break;
          }
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar3 != iVar5);
    }
  }
  else if ((cVar2 == '\x02') && (0 < iVar3)) {
    iVar8 = 0;
    iVar10 = 0x2010847c;
    iVar5 = 0x2010847c;
    do {
      if ((((*(char *)(iVar5 + 0x78) == '\0') || (*(char *)(iVar5 + 0x79) == '\0')) &&
          ((int)(uint)(uVar6 < *(uint *)(iVar5 + 0x6c)) <= iVar7)) &&
         ((int)(uint)(*(uint *)(iVar5 + 0x70) < uVar6) <= -iVar7)) {
        *(uint *)(iVar8 * 0x14 + 0x201084ec) = uVar6;
        *(undefined4 *)(iVar8 * 0x14 + 0x201084f0) = uStack_30;
        goto LAB_0c68f136;
      }
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar3 != iVar8);
    iVar5 = 0;
    do {
      if ((*(char *)(iVar10 + 0x78) == '\0') || (*(char *)(iVar10 + 0x79) == '\0')) {
        uVar9 = *(uint *)(iVar10 + 0x70);
        if ((int)(uint)(uVar9 < uVar6) <= -iVar7) break;
        uVar1 = (uint)(0xfff9687f < uVar9);
        bVar11 = uVar9 + 0x69780 < uVar6;
        if ((int)((uVar1 - iVar7) - (uint)bVar11) < 0 ==
            (SBORROW4(uVar1,iVar7) != SBORROW4(uVar1 - iVar7,(uint)bVar11))) {
          *(uint *)(iVar5 * 0x14 + 0x201084ec) = uVar6;
          *(undefined4 *)(iVar5 * 0x14 + 0x201084f0) = uStack_30;
          break;
        }
      }
      iVar5 = iVar5 + 1;
      iVar10 = iVar10 + 0x14;
    } while (iVar3 != iVar5);
  }
LAB_0c68f136:
  FUN_0c68ca0c(uStack_30,uStack_2c);
  FUN_0c68c6ac(0x2010847c,0x14d);
  FUN_0ca4ef40(6,0,0x2cc62388,0x2cc61a9c,0x2cdce4a0,param_2,uVar4);
  FUN_0c68df1c();
  FUN_0ca4ef40(6,0,0x2cc623c0,0x2cc61a9c,0x2cdce4a0);
  return;
}


