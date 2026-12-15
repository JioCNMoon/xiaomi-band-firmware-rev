// FUN_0c8a18d4 @ 0xc8a18d4  (thumb)

void FUN_0c8a18d4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  
  if (param_2 < *(int *)(param_1 + 0x564)) {
    if (*(char *)(param_1 + 0x571) == '\x01') {
      param_2 = param_2 + *(int *)(param_1 + 0x564) * 2;
    }
    FUN_0c889c18(param_1,param_2,*(undefined4 *)(param_1 + 0x568));
    iVar1 = func_0x0c596100(param_1,0,0x10,param_4);
    iVar2 = func_0x0c596100(param_1,0,0x11);
    iVar3 = func_0x0c596fa0(param_1);
    uVar9 = (uint)*(ushort *)(param_1 + 0xe0);
    iVar2 = (iVar3 - iVar1) - iVar2;
    if (uVar9 != 0) {
      iVar3 = 0;
      iVar1 = iVar2 / 2;
      do {
        iVar5 = *(int *)(param_1 + 0xdc) + iVar3 * 0x18;
        uVar6 = *(byte *)(iVar5 + 0x14) & 1;
        if (((*(byte *)(iVar5 + 0x14) & 1) == 0) && (uVar7 = *(uint *)(iVar5 + 8), 0 < (int)uVar7))
        {
          uVar8 = *(undefined4 *)(iVar5 + 0xc);
          iVar5 = func_0x0c596100(uVar8,uVar6,9);
          uVar9 = (int)((iVar2 - uVar7) * 0x100) / (int)(uVar7 << 1);
          if (0xff < (int)uVar9) {
            uVar9 = 0x100;
          }
          iVar4 = iVar5 + ((int)uVar7 >> 1);
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          if (iVar1 < iVar4) {
            if ((int)uVar7 < iVar4 - iVar1) {
              uVar9 = ((iVar2 - iVar5) * 0x100) / (int)uVar7;
              uVar7 = uVar6;
            }
            else {
              uVar9 = 0x100 - (int)((iVar4 - iVar1) * (0x100 - uVar9)) / (int)uVar7;
              uVar7 = uVar6;
            }
          }
          else if ((int)uVar7 < iVar1 - iVar4) {
            uVar9 = (int)((iVar5 + uVar7) * 0x100) / (int)uVar7;
          }
          else {
            uVar9 = 0x100 - (int)((iVar1 - iVar4) * (0x100 - uVar9)) / (int)uVar7;
          }
          if (0xff < (int)uVar9) {
            uVar9 = 0x100;
          }
          uVar6 = func_0x0c596100(uVar8,0,0x6c);
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          if (uVar6 != uVar9) {
            func_0x0c596340(uVar8,uVar9,0);
            func_0x0c596a80(uVar8,uVar9,0);
            func_0x0c5972b8(uVar8,0x20000032,0);
            func_0x0c596ef0(uVar8,uVar7,0);
          }
          uVar9 = (uint)*(ushort *)(param_1 + 0xe0);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar9);
    }
    return;
  }
  return;
}


