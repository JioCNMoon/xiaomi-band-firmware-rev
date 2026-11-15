//  @ 0xc307218  (thumb)

void FUN_0c307218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x15c);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c30241c(0x2c6f2519,0x14a,param_3,param_4,param_4);
  }
  else {
    while (puVar1 = (undefined4 *)puVar2[3], puVar1 != (undefined4 *)0x0) {
      uVar4 = *puVar1;
      func_0x0c070790(puVar1[1]);
      func_0x0c070790(puVar2[3]);
      puVar2[3] = uVar4;
    }
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    iVar3 = *(int *)(param_1 + 0x15c);
    if (iVar3 == 0) {
      FUN_0c30241c(0x2c6f2519,0xe1);
    }
    else {
      while (puVar2 = *(undefined4 **)(iVar3 + 0x20), puVar2 != (undefined4 *)0x0) {
        uVar4 = *puVar2;
        func_0x0c070790(puVar2[1]);
        func_0x0c070790(*(undefined4 *)(iVar3 + 0x20));
        *(undefined4 *)(iVar3 + 0x20) = uVar4;
      }
      *(int *)(iVar3 + 0x14) = iVar3 + 0x14;
      *(int *)(iVar3 + 0x18) = iVar3 + 0x14;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    func_0x0c070790(*(undefined4 *)(param_1 + 0x15c));
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  return;
}


