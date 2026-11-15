//  @ 0xc04a42c  (thumb)

uint FUN_0c04a42c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(iVar6 + 0x84);
  iVar7 = iVar6 + 4;
  uStack_48 = *(undefined4 *)(param_1 + 8);
  uStack_44 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = func_0x0c068350(iVar7,0x80,0x2c5db4b7,iVar4);
  uVar2 = func_0x0c2fef38(iVar7,uVar1,param_2,param_3,&uStack_48);
  uVar1 = FUN_0c049e40(*(int *)(iVar6 + 0x84) * 0x100 + 0x20096784);
  puStack_4c = *(undefined4 **)(iVar4 * 0x100 + 0x200966bc);
  for (uVar5 = uVar2; (puStack_4c != (undefined4 *)0x0 && (uVar5 < param_3)); uVar5 = uVar5 + uVar2)
  {
    param_2 = param_2 + uVar2;
    param_3 = param_3 - uVar2;
    uVar2 = puStack_4c[6];
    iStack_50 = puStack_4c[7];
    if (puStack_4c[-10] != 0) {
      FUN_0c03a98c(&uStack_40);
      func_0x0c064950(&uStack_40,puStack_4c + 2);
      bVar8 = CARRY4(uVar2,uStack_40);
      uVar2 = uVar2 + uStack_40;
      iStack_50 = iStack_50 + iStack_3c + (uint)bVar8;
    }
    uVar3 = func_0x0c068350(iVar7,0x80,0x2c5db4e0,puStack_4c + -0x14,
                            *(undefined4 *)(*(char *)(puStack_4c + -0xb) * 4 + 0x2c5db864),
                            puStack_4c[-10],uVar2,iStack_50);
    uVar2 = func_0x0c2fef38(iVar7,uVar3,param_2,param_3,&uStack_48);
    puStack_4c = (undefined4 *)*puStack_4c;
  }
  FUN_0c049e6c(*(int *)(iVar6 + 0x84) * 0x100 + 0x20096784,uVar1);
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 + uVar5;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uVar5);
  return uVar5;
}


