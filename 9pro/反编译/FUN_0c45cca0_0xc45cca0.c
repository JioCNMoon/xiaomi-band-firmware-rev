//  @ 0xc45cca0  (thumb)

void FUN_0c45cca0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c187d20();
  iVar1 = (int)uVar2;
  if ((iVar1 != 0) && (-1 < *(int *)(iVar1 + 4))) {
    func_0x0c18aaa4(iVar1,(int)((ulonglong)uVar2 >> 0x20),0,0,0);
    func_0x0c2ff458(*(undefined4 *)(iVar1 + 4),param_3,0xc);
  }
  return;
}


