// FUN_0c691730 @ 0xc691730  (thumb)

int FUN_0c691730(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  *(undefined4 *)(param_1 + 0x7e0) = 0xfffffff1;
  *(undefined4 *)(param_1 + 0x34) = 0xa0;
  *(undefined4 *)(param_1 + 0x38) = 0xa0;
  *(undefined4 *)(param_1 + 0x3c) = 8000;
  *(undefined4 *)(param_1 + 0x7e8) = 0xfffffff1;
  *(undefined4 *)(param_1 + 0x7e4) = 0xffffffd8;
  *(undefined4 *)(param_1 + 0x40) = 0x18;
  uVar8 = 1;
  iVar1 = FUN_0c690352(param_1 + 0x44);
  if (iVar1 == 0) {
    FUN_0c691a84(param_1 + 0x12b0,0x140);
    iVar5 = *(int *)(param_1 + 0x38);
    puVar2 = (undefined4 *)(param_1 + 0x1530);
    for (iVar3 = 0x140; iVar3 + iVar5 * -2 < 0 != SBORROW4(iVar3,iVar5 * 2); iVar3 = iVar3 + 1) {
      *(undefined2 *)puVar2 = 0x7fff;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    }
    puVar4 = (undefined2 *)(param_1 + 0x1dd0);
    puVar2 = (undefined4 *)(param_1 + 0x1530);
    do {
      puVar6 = puVar2 + 1;
      *puVar2 = 0x80;
      puVar2[0xb8] = 0;
      puVar2[0x170] = 1;
      *puVar4 = 0x7fff;
      puVar4[0x170] = 0x100;
      puVar4[0xb8] = 0x100;
      puVar4 = puVar4 + 1;
      puVar2 = puVar6;
    } while (puVar6 != (undefined4 *)(param_1 + 0x1810));
    puVar2 = (undefined4 *)(param_1 + 0x29a0);
    do {
      puVar6 = puVar2 + 1;
      *puVar2 = 1;
      puVar2 = puVar6;
    } while ((undefined4 *)(param_1 + 0x2c20) != puVar6);
    puVar4 = (undefined2 *)(param_1 + 0x3350);
    do {
      puVar7 = puVar4 + 1;
      *puVar4 = 0;
      puVar4[0xa0] = 0;
      puVar4 = puVar7;
    } while (puVar7 != (undefined2 *)(param_1 + 0x3490));
    *(undefined4 *)(param_1 + 0x35d4) = 0;
    create_update_list_item
              (param_1 + 0x35e0,0x140,(undefined2 *)(param_1 + 0x3490),puVar7,uVar8,param_2,param_3)
    ;
    *(undefined4 *)(param_1 + 0x35d0) = 0;
    *(undefined4 *)(param_1 + 0x35d8) = 0;
  }
  return iVar1;
}


