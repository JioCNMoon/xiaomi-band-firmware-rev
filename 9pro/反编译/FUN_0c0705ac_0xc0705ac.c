// FUN_0c0705ac @ 0xc0705ac  (thumb)

uint FUN_0c0705ac(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar6 = param_2 + 7U & 0xfffffff8;
  if (0x15c < (param_2 + param_3) - uVar6) goto LAB_0c0705cc;
  uVar2 = 0xec;
  while( true ) {
    FUN_0c064b8a(0x2c5e5b95,uVar2,0);
LAB_0c0705cc:
    func_0x0c4349c0(uVar6,0,0x15c);
    iVar4 = uVar6 + 0x2c;
    uVar3 = uVar6;
    do {
      *(int *)(uVar3 + 0x24) = iVar4;
      iVar1 = iVar4 + -0x10;
      iVar4 = iVar4 + 0x10;
      *(int *)(uVar3 + 0x38) = iVar1;
      uVar3 = uVar3 + 0x10;
    } while (iVar4 != uVar6 + 0x14c);
    FUN_0c064c94(uVar6);
    *(undefined4 *)(uVar6 + 0x150) = param_1;
    *(uint *)(uVar6 + 0x154) = uVar6;
    iVar4 = FUN_0c07053c(uVar6);
    if (-1 < iVar4) break;
    uVar2 = 0x88;
  }
  uVar3 = param_2 + param_3 & 0xfffffff8;
  iVar4 = uVar3 - (uVar6 + 0x160);
  *(int *)(uVar6 + 0x10) = *(int *)(uVar6 + 0x10) + iVar4;
  *(uint *)(uVar6 + 0x14) = uVar6 + 0x160;
  *(undefined4 *)(uVar6 + 0x164) = 9;
  *(int *)(uVar6 + 0x16c) = iVar4 + -0x10;
  *(uint *)(uVar6 + 0x18) = uVar3 - 8;
  *(undefined4 *)(uVar3 - 4) = 0xb;
  puVar5 = *(undefined4 **)(uVar6 + 0x18);
  uVar2 = *(undefined4 *)(uVar6 + 0x16c);
  *puVar5 = uVar2;
  FUN_0c06f550(uVar6,uVar6 + 0x168,uVar2,puVar5,param_4);
  FUN_0c070584(uVar6);
  if (*(int *)(uVar6 + 0x150) != 0) {
    iVar4 = uVar6 + 0x150;
    *(int *)(uVar6 + 0x158) = iRam200b83f4;
    iRam200b83f4 = iVar4;
  }
  return uVar6;
}


