// FUN_0ca22230 @ 0xca22230  (thumb)

undefined4 FUN_0ca22230(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  iVar1 = func_0x0cbbb1f8(param_2);
  if ((iVar1 == 0) ||
     ((iVar4 = iVar1 + -1, *(char *)(param_2 + iVar4) == '/' && (iVar1 = iVar4, iVar4 == 0)))) {
    uVar6 = 0xffffffea;
  }
  else {
    iVar4 = 0;
    if (*(short *)(param_1 + 0x58) != 0) {
      do {
        iVar2 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar4 * 8 + 4),param_2,iVar1
                            );
        if ((iVar2 == 0) &&
           (iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + iVar4 * 8 + 4),
           *(char *)(iVar2 + iVar1) == '\0')) {
          uVar5 = (uint)*(ushort *)(param_1 + 0x58);
          if (iVar4 < (int)uVar5) {
            if (iVar2 != 0) {
              FUN_0ca57f88();
              uVar5 = (uint)*(ushort *)(param_1 + 0x58);
            }
            iVar1 = uVar5 - 1;
            if (iVar4 != iVar1) {
              puVar7 = (undefined4 *)(iVar4 * 8 + *(int *)(param_1 + 0x5c));
              puVar3 = (undefined4 *)(*(int *)(param_1 + 0x5c) + iVar1 * 8);
              uVar6 = puVar3[1];
              *puVar7 = *puVar3;
              puVar7[1] = uVar6;
            }
            *(short *)(param_1 + 0x58) = (short)iVar1;
            return 0;
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x58));
    }
    uVar6 = 0xfffffffe;
  }
  return uVar6;
}


