// FUN_0c360f88 @ 0xc360f88  (thumb)

undefined4 FUN_0c360f88(undefined4 *param_1,undefined2 *param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uStack_3c;
  undefined3 uStack_3b;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  _uStack_3c = CONCAT31((int3)(param_4 >> 8),param_3);
  uVar6 = param_4;
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  do {
    while( true ) {
      uVar5 = (undefined2)uVar6;
      iVar4 = *(int *)(param_4 * 8 + 0x20102c80);
      if (iVar4 == 0) break;
      iVar1 = FUN_0c3482d8(&uStack_3c,iVar4 + 0xc);
      uVar3 = uVar6 + 1;
      if (iVar1 == 0) break;
      uVar8 = *(undefined4 *)(iVar4 + 0x10);
      uVar7 = *(undefined4 *)(iVar4 + 0x14);
      uVar2 = *(undefined4 *)(iVar4 + 0x18);
      *param_1 = *(undefined4 *)(iVar4 + 0xc);
      param_1[1] = uVar8;
      param_1[2] = uVar7;
      param_1[3] = uVar2;
      param_4 = param_4 + 1;
      uVar6 = uVar3 & 0xffff;
      uVar5 = (undefined2)uVar3;
      param_1[4] = *(undefined4 *)(iVar4 + 0x1c);
      if ((param_4 == 0x19) || (param_1 = param_1 + 5, uVar6 == 0x20)) goto LAB_0c360fca;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0x19);
LAB_0c360fca:
  *param_2 = uVar5;
  return 0;
}


