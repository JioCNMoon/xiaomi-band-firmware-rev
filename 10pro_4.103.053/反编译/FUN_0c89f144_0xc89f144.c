// FUN_0c89f144 @ 0xc89f144  (thumb)

uint FUN_0c89f144(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uStack_30;
  
  uVar5 = *(undefined4 *)(param_1 + 0x80);
  iVar6 = *(int *)(param_1 + 0x20);
  iVar2 = func_0x0c596fa0();
  iVar6 = iVar6 + iVar2 / 2;
  iVar2 = func_0x0c596478(uVar5);
  uVar9 = iVar2 - 1;
  if ((int)(uint)*(byte *)(param_1 + 0x8b0) < (int)uVar9) {
    iVar8 = 0;
    uStack_30 = 0xffffffff;
    uVar1 = (uint)*(byte *)(param_1 + 0x8b0);
    iVar2 = 0x7fffffff;
    do {
      while( true ) {
        uVar7 = uVar1;
        iVar3 = func_0x0c597210(uVar5,uVar7);
        if ((*(code **)(param_1 + 0x8c) != (code *)0x0) &&
           (iVar4 = (**(code **)(param_1 + 0x8c))(param_1,iVar8,*(undefined4 *)(param_1 + 0x88)),
           iVar4 << 0x15 < 0)) break;
        iVar3 = (*(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x28)) / 2;
        iVar4 = iVar3 - iVar6;
        if (iVar4 < 1) {
          iVar4 = iVar6 - iVar3;
        }
        if (iVar2 <= iVar4) {
          return uStack_30;
        }
        iVar8 = iVar8 + 1;
        uVar1 = uVar7 + 1;
        iVar2 = iVar4;
        uStack_30 = uVar7;
        if (uVar9 == uVar7 + 1) {
          return uVar7;
        }
      }
      iVar8 = iVar8 + 1;
      uVar1 = uVar7 + 1;
    } while (uVar9 != uVar7 + 1);
  }
  else {
    uStack_30 = 0xffffffff;
  }
  return uStack_30;
}


