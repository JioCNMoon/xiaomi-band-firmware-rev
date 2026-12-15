// FUN_0c51b4ec @ 0xc51b4ec  (thumb)

undefined8 FUN_0c51b4ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if ((in_stack_00000000 - 1U < 2) && (uVar3 = FUN_0c4f0eec(), iVar1 = (int)uVar3, iVar1 != 0)) {
    uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar3 >> 0x20),*in_stack_00000004,
                         in_stack_00000004[1]);
    if (in_stack_00000000 == 1) {
      FUN_0c4f1a38(iVar1,uVar2,0,3);
    }
    else {
      FUN_0c4f1a38(iVar1,uVar2,in_stack_00000004[2],in_stack_00000004[3]);
    }
    FUN_0c4c19e0(param_1,uVar2);
    return 0x300000000;
  }
  return 0x300000000;
}


