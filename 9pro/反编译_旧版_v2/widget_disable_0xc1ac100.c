// widget_disable @ 0xc1ac100  (thumb)

void widget_disable(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];
  
  func_0x0c06b0e8(6,0x2c679716,0x2c678615,param_1);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c679727,0x2c678615);
    return;
  }
  *(char *)(param_2 + 0xb4) = (char)param_1;
  if (param_1 == 3) {
    func_0x0c1b1b34(param_2 + 0x40,&UNK_0c234a6d,param_2);
    func_0x0c06e82c(1000);
  }
  else if (param_1 != 4) goto LAB_0c1ac14c;
  auStack_28[0] = (char)param_1;
LAB_0c1ac14c:
  iVar1 = func_0x0c187aaa(0x2c673064,*(undefined4 *)(param_2 + 0x20),auStack_28);
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x20);
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c679731,0x2c678615,iVar1,uVar3,*puVar2);
  }
  return;
}


