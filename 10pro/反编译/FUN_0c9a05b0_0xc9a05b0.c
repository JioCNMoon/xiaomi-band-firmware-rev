// FUN_0c9a05b0 @ 0xc9a05b0  (thumb)

undefined4 * FUN_0c9a05b0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  puVar1 = (undefined4 *)func_0x0ca008e0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0ca00ac0(3,0x2ccab34c,0xc2,0x2cdba608,0x2ccab390);
  }
  else {
    puVar8 = param_2 + 0xc;
    puVar5 = puVar1;
    do {
      uVar7 = *param_2;
      uVar6 = param_2[1];
      uVar2 = param_2[2];
      uVar4 = param_2[3];
      param_2 = param_2 + 4;
      *puVar5 = uVar7;
      puVar5[1] = uVar6;
      puVar5[2] = uVar2;
      puVar5[3] = uVar4;
      puVar5 = puVar5 + 4;
    } while (param_2 != puVar8);
    puVar1[10] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar3 = func_0x0ca008e0(4);
    }
    else {
      iVar3 = func_0x0ca00f98(*(int *)(param_1 + 0x68),(*(int *)(param_1 + 0x70) + 1) * 4);
    }
    if (iVar3 != 0) {
      *(undefined4 **)(iVar3 + *(int *)(param_1 + 0x70) * 4) = puVar1;
      *(int *)(param_1 + 0x68) = iVar3;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      return puVar1;
    }
    func_0x0ca00ac0(3,0x2ccab34c,0xd2,0x2cdba608,0x2ccab390);
    func_0x0ca008d0(puVar1);
  }
  return (undefined4 *)0x0;
}


