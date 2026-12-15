// FUN_0c889e70 @ 0xc889e70  (thumb)

int FUN_0c889e70(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar7 = *(uint *)(param_1 + 0xb4);
  iVar9 = *(int *)(param_1 + 0xb8);
  iVar1 = func_0x0c596100(param_1,0,0x14);
  iVar8 = *(int *)(param_1 + 0x20) + (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) / 2;
  if ((int)uVar7 <= iVar9) {
    do {
      uVar5 = *(uint *)(param_1 + 0xb4);
      if (((uVar5 <= uVar7) && (uVar2 = *(uint *)(param_1 + 0xb8), uVar7 <= uVar2)) &&
         ((int)uVar5 <= (int)uVar2)) {
        uVar6 = 0;
        while (*(ushort *)(param_1 + 0xe0) != uVar6) {
          if (uVar6 == uVar7 - uVar5) {
            iVar10 = *(int *)(*(int *)(param_1 + 0xdc) + uVar6 * 0x18 + 0xc);
            if (iVar10 != 0) {
              iVar3 = func_0x0c596100(iVar10,0,0x18);
              iVar4 = func_0x0c596100(iVar10,0,0x19);
              if (((*(int *)(iVar10 + 0x20) - iVar1 / 2) - iVar3 <= iVar8) &&
                 (iVar8 <= *(int *)(iVar10 + 0x28) + iVar1 / 2 + iVar4)) {
                return iVar10;
              }
            }
            break;
          }
          uVar6 = uVar6 + 1;
          if ((int)uVar2 < (int)(uVar6 + uVar5)) break;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 <= iVar9);
  }
  return 0;
}


