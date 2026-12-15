// FUN_0c88d0d4 @ 0xc88d0d4  (thumb)

void FUN_0c88d0d4(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  cVar1 = func_0x0c596100(param_1,0,0x27);
  uVar2 = func_0x0c597170(param_1);
  func_0x0c595c20(uVar2,param_2);
  func_0x0c596248(uVar2,0x200007d1);
  puVar3 = (undefined4 *)func_0x0c5971d0(param_1 + 0x50);
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c596c78(3,0x2ccc1b08,0x9b,0x2cdfa690,0x2ccc1b5c);
    (*(code *)0x1c02f83d)(uVar2);
    return;
  }
  *puVar3 = uVar2;
  puVar3[1] = 0;
  puVar4 = (undefined4 *)func_0x0c596278(param_1 + 0x50,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    if (cVar1 == '\x01') {
      func_0x0c596ac8(*puVar3,*puVar4,0x11,-*(int *)(param_1 + 0x40),0);
    }
    else {
      func_0x0c596ac8(*puVar3,*puVar4,0x14,*(int *)(param_1 + 0x40),0);
    }
    (*(code *)0x2c5be1)(*puVar3,0x7f,0);
    return;
  }
  *(undefined4 **)(param_1 + 0x4c) = puVar3;
  (*(code *)0x1c02afdd)(*puVar3,9,0);
  return;
}


