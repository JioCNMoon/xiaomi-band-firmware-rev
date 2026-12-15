// FUN_0c89f408 @ 0xc89f408  (thumb)

void FUN_0c89f408(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  
  uVar8 = *(undefined4 *)(param_1 + 0x7c);
  iVar3 = func_0x0c596478(uVar8);
  if (param_2 < iVar3) {
    iVar3 = func_0x0c597210(uVar8,param_2);
  }
  else {
    do {
      pcVar10 = *(code **)(param_1 + 0x8c);
      iVar6 = iVar3 - (uint)*(byte *)(param_1 + 0x8b0);
      if (pcVar10 != (code *)0x0) {
        bVar2 = (*pcVar10)(param_1,iVar6,*(undefined4 *)(param_1 + 0x88));
        pcVar10 = (code *)(uint)bVar2;
      }
      uVar12 = *(undefined4 *)(param_1 + 0x84);
      iVar4 = func_0x0c596478(uVar12);
      if (0 < iVar4) {
        iVar14 = 0;
        do {
          iVar5 = func_0x0c597210(uVar12,iVar14);
          iVar14 = iVar14 + 1;
          if ((code *)(uint)*(byte *)(iVar5 + 0x34) == pcVar10) {
            func_0x0c5963f0(iVar5,uVar8);
            func_0x0c5964b8(iVar5,1);
            func_0x0c5973a8(iVar5,iVar3);
            *(undefined1 *)(iVar5 + 0x35) = 1;
            goto LAB_0c89f49c;
          }
        } while (iVar4 != iVar14);
      }
      iVar4 = func_0x0c595fc8(0x2cdfaf04,uVar8);
      func_0x0c596460();
      (**(code **)(param_1 + 0x90))(iVar4,iVar6,*(undefined4 *)(param_1 + 0x88));
      *(char *)(iVar4 + 0x34) = (char)pcVar10;
      *(int *)(iVar4 + 0x38) = iVar6;
      func_0x0c5973a8(iVar4,iVar3);
LAB_0c89f49c:
      iVar3 = iVar3 + 1;
    } while (iVar3 <= param_2);
    iVar3 = func_0x0c597210(uVar8,param_2);
  }
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(iVar3 + 0x35) != '\0') {
    param_2 = param_2 - (uint)*(byte *)(param_1 + 0x8b0);
    if (param_2 != *(int *)(iVar3 + 0x38)) {
      uVar8 = func_0x0c597210(iVar3,0);
      if (*(code **)(param_1 + 0x94) != (code *)0x0) {
        (**(code **)(param_1 + 0x94))(param_1,uVar8,param_2,*(undefined4 *)(param_1 + 0x88));
      }
      *(int *)(iVar3 + 0x38) = param_2;
    }
    *(undefined1 *)(iVar3 + 0x35) = 0;
  }
  func_0x0c5974f0(iVar3);
  iVar6 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x7c));
  iVar4 = func_0x0c596de8(iVar3);
  *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) & 0xfffffffe;
  uVar8 = *param_4;
  func_0x0c597338(0);
  func_0x0c596960(0);
  func_0x0c596340(iVar3,uVar8,0);
  func_0x0c596a80(iVar3,uVar8,0);
  func_0x0c5972b8(iVar3,0x20000032,0);
  func_0x0c596ef0(iVar3,0x20000032,0);
  func_0x0c596960(0,1);
  func_0x0c597338(1);
  func_0x0c5976e0(iVar3);
  uVar1 = *(undefined1 *)(param_4 + 1);
  func_0x0c597338(0);
  func_0x0c596708(iVar3,uVar1,0);
  func_0x0c597338(1);
  iVar9 = param_4[2];
  iVar7 = param_4[3];
  iVar5 = *(int *)(iVar3 + 4);
  iVar13 = *(int *)(iVar5 + 0x1c);
  iVar14 = func_0x0c595f78(iVar5);
  iVar11 = *(int *)(iVar5 + 0x20);
  iVar5 = func_0x0c597318(iVar5);
  iVar9 = (iVar13 - iVar14) + iVar9 + (iVar6 - iVar4) / 2;
  iVar6 = iVar9 - *(int *)(iVar3 + 0x1c);
  *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + iVar6;
  iVar14 = *(int *)(iVar3 + 0x20);
  iVar4 = (iVar11 - iVar5) + param_3 + iVar7;
  *(int *)(iVar3 + 0x20) = iVar4;
  iVar4 = iVar4 - iVar14;
  *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + iVar4;
  *(int *)(iVar3 + 0x1c) = iVar9;
  (*(code *)0x1c02b489)(iVar3,iVar6,iVar4,0);
  return;
}


