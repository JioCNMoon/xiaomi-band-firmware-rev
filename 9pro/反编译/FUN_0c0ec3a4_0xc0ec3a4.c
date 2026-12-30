// FUN_0c0ec3a4 @ 0xc0ec3a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0ec3a4(int param_1,undefined4 param_2,uint param_3,code *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  code *pcStack_1c;
  
  iStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  pcStack_1c = param_4;
  if (param_1 == 0x3f3f3f3f) {
    FUN_0c06b56e(0x200a095c);
    for (iVar2 = *(int *)(_FUN_0c0ec49c + 4); iVar2 != _FUN_0c0ec49c; iVar2 = *(int *)(iVar2 + 4)) {
      if (*(int *)(iVar2 + 0xc) == 0x3f3f3f3f) {
        FUN_0c03cc28(0x200a095c);
        uVar3 = *(int *)(iVar2 + 0x20) - *(int *)(iVar2 + 0x24);
        if (uStack_20 <= uVar3) {
          uVar3 = uStack_20;
        }
        func_0x0c4349f0(uStack_24,*(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x24),uVar3);
        *(uint *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + uVar3;
        if (pcStack_1c == (code *)0x0) {
          return 0;
        }
        (*pcStack_1c)(iStack_28,uVar3);
        return 0;
      }
    }
    FUN_0c03cc28(0x200a095c);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c071170(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c4349f0(puVar1,&iStack_28,0x10);
      iVar2 = iRam200ba4d8;
      uStack_30 = puVar1[1];
      uStack_2c = puVar1[2];
      uRam200bb03c = *puVar1;
      uRam200baf84 = 6;
      uRam200bafa0 = 3;
      uRam200bafac = 0;
      uRam200bafb0 = 0;
      uRam200bafb4 = 0;
      uRam200bb038 = 0;
      puRam200bafa8 = &UNK_0c167b95;
      iRam200bafa4 = iRam200ba4d8;
      uRam200bb048 = 1;
      uRam200bb04c = 0x200bb084;
      puRam200baf80 = puVar1;
      func_0x0c4349f0(0x200bb084,&uStack_30,8);
      uRam200bb050 = 0xffffffff;
      uRam200bb054 = 0xffffffff;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      FUN_0c096d40(iVar2,0x200bb070,1,&UNK_0c11cea1,&UNK_0c11b9c1);
    }
  }
  return 0;
}


