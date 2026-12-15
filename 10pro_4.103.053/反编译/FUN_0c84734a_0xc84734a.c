// FUN_0c84734a @ 0xc84734a  (thumb)

void FUN_0c84734a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_00000000;
  undefined1 auStack_58 [68];
  
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0ca46ac0(auStack_58,0x40,in_stack_00000000,&stack0x00000004);
  if (iRam20116254 != 0) {
    iVar4 = *(int *)(iRam20116254 + (param_1 + 8) * 4);
    if (iVar4 != 0) {
      iVar1 = iRam20116254 + param_1 * 0x40;
      iVar3 = iVar1 + 0x638;
      iVar2 = func_0x0c597140(iVar3,auStack_58);
      if (iVar2 != 0) {
        func_0x0c595c20(iVar4,auStack_58);
      }
      FUN_0ca4ee20(iVar3,auStack_58,0x3f);
      *(undefined1 *)(iVar1 + 0x677) = 0;
    }
  }
  return;
}


