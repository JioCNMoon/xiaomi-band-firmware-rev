// FUN_0c11f6ec @ 0xc11f6ec  (FUN_0c3a2658)

uint FUN_0c11f6ec(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (iVar2 = *(int *)(param_1 + 0x3c), 9 < iVar2)) {
    if (iVar2 < *(int *)(param_1 + 0xe28)) {
      *(int *)(param_1 + 0xe28) = iVar2;
    }
    else if (*(int *)(param_1 + 0xe28) < 1) {
      uVar5 = *(uint *)(param_1 + 0xf8);
      iVar4 = *(int *)(param_1 + 0xe8c) + 1;
      *(int *)(param_1 + 0xe28) = iVar2;
      *(int *)(param_1 + 0xe8c) = iVar4;
      iVar2 = *(int *)(param_1 + 0x13c);
      if (*(uint *)(param_1 + 0xf4) <= uVar5) {
        uVar1 = *(uint *)(param_1 + 0xf4);
        uVar7 = 0;
        uVar8 = 0;
        do {
          while ((uVar6 = uVar1, (*(byte *)(iVar2 + 2) & 0xf0) != 0x50 ||
                 ((uVar3 = *(uint *)(iVar2 + 4), uVar7 != 0 && (uVar8 <= uVar3))))) {
            iVar2 = iVar2 + 8;
            uVar1 = uVar6 + 1;
            if (uVar5 < uVar6 + 1) goto LAB_0c11f762;
          }
          iVar2 = iVar2 + 8;
          uVar1 = uVar6 + 1;
          uVar7 = uVar6;
          uVar8 = uVar3;
        } while (uVar6 + 1 <= uVar5);
LAB_0c11f762:
        if (uVar7 != 0) {
          if (-1 < iRam200c8568 << 0x19) {
            return uVar7;
          }
          func_0x0c130d20(6,0x2cb29054,iVar4,uVar7,uVar8);
          return uVar7;
        }
      }
    }
  }
  return 0;
}


