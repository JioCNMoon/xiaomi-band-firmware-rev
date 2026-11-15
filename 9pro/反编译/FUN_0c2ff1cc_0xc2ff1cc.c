//  @ 0xc2ff1cc  (thumb)

undefined4 FUN_0c2ff1cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = func_0x0c3078fc(*(undefined4 *)(iVar3 + 0x104));
  if (iVar1 < 0) {
    uVar2 = FUN_0c2ff1be();
  }
  else {
    func_0x0c070790(iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


