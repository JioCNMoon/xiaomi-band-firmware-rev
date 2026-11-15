// pad_row @ 0xc7d98c8  (FUN_0c3a2658)

undefined4 pad_row(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  piVar1 = (int *)FUN_unresolved();
  if (piVar1 == (int *)0x0) {
    func_0x0c85475c(3,0x2cc960e0,0x2cc960cc,0x41,0x2cc96170,0x2cc96128,0x2cb343d8,0x2cc96114);
    func_0x0c124180(0x2cc961bc,0x41,0);
  }
  else if (*(code **)(*piVar1 + 0x28) == (code *)&UNK_0c898879) {
    iVar2 = piVar1[0x19];
    if (iVar2 != 0) {
LAB_0c7d98e4:
      return *(undefined4 *)(iVar2 + 0x16c);
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))();
    if (iVar2 != 0) {
      if (*(code **)(*piVar1 + 0x28) != (code *)&UNK_0c898879) {
        iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
        return *(undefined4 *)(iVar2 + 0x16c);
      }
      iVar2 = piVar1[0x19];
      goto LAB_0c7d98e4;
    }
  }
  puVar12 = (undefined4 *)0x2cc96208;
  uVar5 = 0x42;
  uVar10 = 0x2cc96228;
  uVar11 = 0x2cc96128;
  func_0x0c85475c(3,0x2cc960e0,0x2cc960cc,0x42,0x2cc96228,0x2cc96128,0x2cb343d8);
  iVar2 = 0;
  func_0x0c124180(0x2cc961bc,0x42);
  *(undefined4 *)(iVar2 + 0x10) = 0x2cc96228;
  uVar3 = ~uVar5;
  uRam2cc96138 = uVar3;
  *(uint *)(unaff_r6 + 0x14) = uVar3;
  uRam0000000c = 0x2cc96228;
  uVar9 = 0x2cc96128;
  uVar8 = 0x2cc96228;
  uVar6 = *puVar12;
  uVar7 = puVar12[1];
  uRam00000020 = uVar3;
  uRam2cc96148 = uVar3;
  uRam2cc96234 = uVar3;
  uVar4 = pad_row();
  func_0x0c7fd408();
  uVar6 = is_group_def(uVar3,extraout_r1,uVar6,uVar7,iVar2,uVar5,uVar10,uVar11,uVar8,uVar9);
  func_0x0c7fd940(uVar4);
  return uVar6;
}


