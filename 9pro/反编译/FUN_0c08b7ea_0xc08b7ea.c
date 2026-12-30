// FUN_0c08b7ea @ 0xc08b7ea  (thumb)

int FUN_0c08b7ea(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 **ppuVar3;
  undefined4 *apuStack_1c [2];
  
  if ((param_1[0x22] == 0 && param_1[0x23] == 0) ||
     (ppuVar3 = apuStack_1c, iVar1 = (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1)
     , iVar1 != 0)) {
    iVar1 = (*(code *)((undefined4 *)*param_1)[4])(*(undefined4 *)*param_1,apuStack_1c);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    FUN_0c08b62c(*apuStack_1c[0],param_1 + 0x22);
    uVar2 = (**(code **)(*param_1 + 0x14))(param_1[0x14]);
    if ((int)uVar2 != 0) {
      return (int)uVar2;
    }
    FUN_0c08b390(*(int *)param_1[0x14] + 8,(int)((ulonglong)uVar2 >> 0x20),param_1[0x22],
                 param_1[0x23],ppuVar3);
    (**(code **)(*param_1 + 0x1c))(apuStack_1c[0]);
    iVar1 = 0;
  }
  *param_2 = apuStack_1c[0];
  return iVar1;
}


