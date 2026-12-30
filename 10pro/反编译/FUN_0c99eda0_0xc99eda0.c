// FUN_0c99eda0 @ 0xc99eda0  (thumb)

void FUN_0c99eda0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  cVar1 = func_0x0ca00e08(param_1,0,0x27);
  uVar2 = func_0x0ca00e38(param_1);
  func_0x0ca01328(uVar2,param_2);
  func_0x0ca003b0(uVar2,0x200007d1);
  puVar3 = (undefined4 *)func_0x0ca004e8(param_1 + 0x50);
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0ca00ac0(3,0x2ccab2b0,0x91,0x2cdba2f8,0x2ccab2f4);
    return;
  }
  *puVar3 = uVar2;
  puVar3[1] = 0;
  puVar4 = (undefined4 *)func_0x0ca00330(param_1 + 0x50,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    if (cVar1 == '\x01') {
      func_0x0ca00858(*puVar3,*puVar4,0x11,-*(int *)(param_1 + 0x40),0);
    }
    else {
      func_0x0ca00858(*puVar3,*puVar4,0x14,*(int *)(param_1 + 0x40),0);
    }
    func_0x0ca000e0(*puVar3,0x7f,0);
    return;
  }
  *(undefined4 **)(param_1 + 0x4c) = puVar3;
  func_0x0ca000e8(*puVar3,9,0);
  return;
}


