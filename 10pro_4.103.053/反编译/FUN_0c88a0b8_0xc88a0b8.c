// FUN_0c88a0b8 @ 0xc88a0b8  (thumb)

uint FUN_0c88a0b8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = *(int *)(param_1 + 0xd4);
  func_0x0c5974f0();
  uVar1 = *(uint *)(param_1 + 0xb4);
  uVar7 = *(uint *)(param_1 + 0xb8);
  if ((int)uVar1 <= (int)uVar7) {
    uVar3 = 0;
    uVar2 = uVar1;
    do {
      if ((uVar1 <= uVar2) && (uVar2 <= uVar7)) {
        uVar5 = 0;
        while (*(ushort *)(param_1 + 0xe0) != uVar5) {
          bVar9 = uVar5 == uVar3;
          uVar5 = uVar5 + 1;
          if (bVar9) {
            iVar6 = *(int *)(*(int *)(param_1 + 0xdc) + uVar3 * 0x18 + 0xc);
            if ((iVar6 != 0) &&
               ((iVar4 = *(int *)(param_1 + 0x20) + iVar8, iVar4 <= *(int *)(iVar6 + 0x20) ||
                (iVar4 <= *(int *)(iVar6 + 0x28))))) {
              if ((int)uVar2 <= (int)uVar7) {
                return uVar2;
              }
              return 0;
            }
            break;
          }
          if ((int)uVar7 < (int)(uVar5 + uVar1)) break;
        }
      }
      uVar2 = uVar2 + 1;
      uVar3 = uVar3 + 1;
    } while ((int)uVar2 <= (int)uVar7);
  }
  return 0;
}


