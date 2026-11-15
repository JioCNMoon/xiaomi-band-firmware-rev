//  @ 0xc04a274  (thumb)

uint FUN_0c04a274(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 *puStack_4c;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar12 = *(int *)(iVar4 + 0x84);
  uStack_40 = *(undefined4 *)(param_1 + 8);
  uStack_3c = *(undefined4 *)(param_1 + 0xc);
  iVar5 = iVar4 + 4;
  uVar1 = func_0x0c068350(iVar5,0x80,0x2c5db44c,iVar12);
  uVar2 = func_0x0c2fef38(iVar5,uVar1,param_2,param_3,&uStack_40);
  uVar1 = FUN_0c049e40(*(int *)(iVar4 + 0x84) * 0x100 + 0x20096784);
  iVar6 = 0;
  iVar14 = iVar12 * 0x100 + 0x20096678;
  iVar13 = 0;
  iVar12 = iVar14;
  do {
    iVar6 = iVar6 + 1;
    iVar13 = iVar13 + *(int *)(iVar12 + 0x60) + *(int *)(iVar12 + 0xa0);
    iVar12 = iVar12 + 0x10;
  } while (iVar6 != 4);
  if (iVar13 == 0) {
    iVar13 = 1;
  }
  puStack_4c = (undefined4 *)0x2c5db864;
  uStack_44 = uVar2;
  do {
    if (param_3 <= uVar2) break;
    uVar7 = *(uint *)(iVar14 + 0x60);
    iVar12 = *(int *)(iVar14 + 100);
    uVar8 = *(uint *)(iVar14 + 0xa0);
    iVar6 = *(int *)(iVar14 + 0xa4);
    uVar9 = uVar7 + uVar8;
    iVar10 = iVar12 + iVar6 + (uint)CARRY4(uVar7,uVar8);
    puVar11 = puStack_4c + 1;
    uVar3 = *puStack_4c;
    uVar15 = func_0x0c486984((int)((ulonglong)uVar9 * 100),
                             iVar10 * 100 + (int)((ulonglong)uVar9 * 100 >> 0x20),iVar13,0);
    uVar16 = func_0x0c486984((int)((ulonglong)uVar8 * 100),
                             iVar6 * 100 + (int)((ulonglong)uVar8 * 100 >> 0x20),iVar13,0);
    uVar17 = func_0x0c486984((int)((ulonglong)uVar7 * 100),
                             iVar12 * 100 + (int)((ulonglong)uVar7 * 100 >> 0x20),iVar13,0);
    uVar3 = func_0x0c068350(iVar5,0x80,0x2c5db481,uVar3,uVar7,iVar12,uVar17,uVar8,iVar6,uVar16,uVar9
                            ,iVar10,uVar15);
    param_2 = param_2 + uStack_44;
    param_3 = param_3 - uStack_44;
    uStack_44 = func_0x0c2fef38(iVar5,uVar3,param_2,param_3,&uStack_40);
    uVar2 = uVar2 + uStack_44;
    iVar14 = iVar14 + 0x10;
    puStack_4c = puVar11;
  } while (puVar11 != (undefined4 *)0x2c5db874);
  FUN_0c049e6c(*(int *)(iVar4 + 0x84) * 0x100 + 0x20096784,uVar1);
  uVar7 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar7 + uVar2;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar7,uVar2);
  return uVar2;
}


