// FUN_0c8acd1a @ 0xc8acd1a  (thumb)

void FUN_0c8acd1a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c4c9518(param_4,0x2cbab0a0);
  *(bool *)(param_1 + 0x259) = iVar2 == 0;
  if (iVar2 == 0) {
    for (iVar2 = *(int *)(param_1 + 0x3c); iVar2 != param_1 + 0x38; iVar2 = *(int *)(iVar2 + 4)) {
      FUN_0c8f8d68(*(int *)(iVar2 + 8) + 0x228,0x3e,0);
    }
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x14),0x10);
    if ((*(char *)(param_1 + 0x268) == '\0') &&
       (iVar2 = FUN_0c8d0344(param_1,0xb,&uStack_20), iVar2 == 0)) {
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      uStack_1c = uStack_20;
      uVar3 = FUN_0c971878();
      uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
      func_0x0c4c8cb8(uVar4,uStack_28,0);
      func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x14),uStack_20._3_1_,0);
      uVar3 = FUN_0c8cdfd0(param_1);
      uVar1 = FUN_0c971878(uStack_1c);
      func_0x0c4c8cb8(uVar3,uVar1,0);
      func_0x0c4c83f8(uVar3,uStack_20._3_1_,0);
    }
  }
  return;
}


