// FUN_0c77fa3c @ 0xc77fa3c  (thumb)

void FUN_0c77fa3c(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined2 uStack_24;
  
  if ((*(int *)(param_1 + 0x14) == 0) || (param_2 == 0)) {
    *(undefined1 *)(param_1 + 0x4c) = 1;
    FUN_0ca4ef40(3,0,0x2cc915ec,0x2cc91070,0x2cdddd9c);
    return;
  }
  puVar2 = (undefined1 *)(**(code **)(*(int *)(param_1 + 0x14) + 0x24))(param_2);
  if (puVar2 == (undefined1 *)0x0) {
    *(undefined1 *)(param_1 + 0x4c) = 1;
    FUN_0ca4ef40(3,0,0x2cc91610,0x2cc91070,0x2cdddd9c);
    return;
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  iVar5 = 0;
  *(undefined1 **)(param_1 + 0x38) = puVar2;
  *(undefined1 *)(param_1 + 0x48) = 0;
  uVar1 = *puVar2;
  uVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x2c))(uVar1);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uStack_24 = CONCAT11(1,uVar1);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x2c))(uStack_24);
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  bVar7 = puVar2[8];
  if (bVar7 != 0) {
    iVar6 = (uint)bVar7 * 4;
    iVar4 = func_0x0c596660(iVar6);
    *(int *)(param_1 + 0x44) = iVar4;
    if (iVar4 != 0) {
      while( true ) {
        puVar2 = puVar2 + 0xc;
        uVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x28))(*puVar2);
        *(undefined4 *)(iVar4 + iVar5) = uVar3;
        iVar5 = iVar5 + 4;
        if (iVar6 == iVar5) break;
        iVar4 = *(int *)(param_1 + 0x44);
      }
      goto LAB_0c77faaa;
    }
  }
  bVar7 = 0;
LAB_0c77faaa:
  *(byte *)(param_1 + 0x48) = bVar7;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  (*(code *)0x1c0658c5)(param_1 + 0x18,param_1 + 0x38);
  return;
}


