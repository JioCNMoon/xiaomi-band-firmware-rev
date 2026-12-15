// FUN_0c68ca0c @ 0xc68ca0c  (thumb)

void FUN_0c68ca0c(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (0 < iRam20108494) {
    iVar5 = 0x2010847c;
    iVar4 = iRam20108494;
    iVar6 = -1;
    iVar7 = 0;
    do {
      while ((iVar8 = iVar6 * 0x14, *(char *)(iVar5 + 0x78) == '\0' ||
             (*(char *)(iVar5 + 0x79) == '\0'))) {
        if (-1 < iVar6) {
          uVar3 = *(uint *)(iVar5 + 0x6c) - *(uint *)(iVar8 + 0x201084ec);
          uVar1 = (uint)(*(uint *)(iVar5 + 0x6c) < *(uint *)(iVar8 + 0x201084ec));
          if ((0x69780 < uVar3) <= uVar1) {
            uVar2 = FUN_0ca9dcb8(uVar3,-uVar1,0x15180,0);
            FUN_0ca4ef40(6,0,0x2cc61b40,0x2cc61a9c,0x2cdce488,iVar7,iVar6,uVar2);
            if (*(uint *)(iVar8 + 0x201084ec) < *(uint *)(iVar5 + 0x70)) {
              *(uint *)(iVar8 + 0x201084ec) = *(uint *)(iVar5 + 0x70);
            }
            *(undefined4 *)(iVar6 * 0x14 + 0x201084f0) = param_1;
            *(undefined2 *)(iVar5 + 0x78) = 0x101;
            *(undefined4 *)(iVar5 + 0x74) = param_1;
            iVar4 = iRam20108494;
            break;
          }
        }
        iVar8 = iVar7 + 1;
        iVar5 = iVar5 + 0x14;
        iVar6 = iVar7;
        iVar7 = iVar8;
        if (iVar4 <= iVar8) {
          return;
        }
      }
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar7 < iVar4);
  }
  return;
}


