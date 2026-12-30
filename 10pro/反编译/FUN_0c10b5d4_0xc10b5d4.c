// FUN_0c10b5d4 @ 0xc10b5d4  (thumb)

undefined4 FUN_0c10b5d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  
  iVar1 = func_0x0c4c85b0(param_2);
  if ((iVar1 == 0) ||
     ((iVar4 = iVar1 + -1, *(char *)(param_2 + iVar4) == '/' && (iVar1 = iVar4, iVar4 == 0)))) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar8 = (uint)*(ushort *)(param_1 + 0x20);
    if (uVar8 != 0) {
      uVar6 = 0;
      iVar4 = *(int *)(param_1 + 0x24);
      do {
        iVar9 = *(int *)(iVar4 + 4 + uVar6 * 8);
        iVar2 = FUN_0c130c48(iVar9,param_2,iVar1);
        if ((iVar2 == 0) && (*(char *)(iVar9 + iVar1) == '\0')) {
          if ((int)uVar6 < (int)uVar8) {
            if (*(int *)(iVar4 + uVar6 * 8 + 4) != 0) {
              aod_alarm_cb();
              uVar8 = (uint)*(ushort *)(param_1 + 0x20);
            }
            uVar8 = uVar8 - 1;
            if (uVar6 != uVar8) {
              puVar7 = (undefined4 *)(uVar6 * 8 + *(int *)(param_1 + 0x24));
              puVar5 = (undefined4 *)(*(int *)(param_1 + 0x24) + uVar8 * 8);
              uVar3 = puVar5[1];
              *puVar7 = *puVar5;
              puVar7[1] = uVar3;
            }
            *(short *)(param_1 + 0x20) = (short)uVar8;
            return 0;
          }
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar8);
    }
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}


