// FUN_0ca38ef4 @ 0xca38ef4  (thumb)

uint FUN_0ca38ef4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((*(int *)(param_1 + 0x3c) != 0) && (iVar3 = *(int *)(param_1 + 0x44), 9 < iVar3)) {
    if (iVar3 < *(int *)(param_1 + 0xe34)) {
      *(int *)(param_1 + 0xe34) = iVar3;
    }
    else if (*(int *)(param_1 + 0xe34) < 1) {
      uVar7 = *(uint *)(param_1 + 0x100);
      iVar5 = *(int *)(param_1 + 0xe98) + 1;
      *(int *)(param_1 + 0xe34) = iVar3;
      *(int *)(param_1 + 0xe98) = iVar5;
      iVar3 = *(int *)(param_1 + 0x144);
      if (*(uint *)(param_1 + 0xfc) <= uVar7) {
        uVar1 = *(uint *)(param_1 + 0xfc);
        uVar6 = 0;
        uVar8 = 0;
        do {
          while ((uVar2 = uVar1, (*(byte *)(iVar3 + 2) & 0xf0) != 0x50 ||
                 ((uVar4 = *(uint *)(iVar3 + 4), uVar6 != 0 && (uVar8 <= uVar4))))) {
            iVar3 = iVar3 + 8;
            uVar1 = uVar2 + 1;
            if (uVar7 < uVar2 + 1) goto LAB_0ca38f6a;
          }
          iVar3 = iVar3 + 8;
          uVar1 = uVar2 + 1;
          uVar6 = uVar2;
          uVar8 = uVar4;
        } while (uVar2 + 1 <= uVar7);
LAB_0ca38f6a:
        if (uVar6 != 0) {
          if (-1 < iRam200ee68c << 0x19) {
            return uVar6;
          }
          FUN_0ca4ef40(6,0,0x2ccfbe9c,iVar5,uVar6,uVar8);
          return uVar6;
        }
      }
    }
  }
  return 0;
}


