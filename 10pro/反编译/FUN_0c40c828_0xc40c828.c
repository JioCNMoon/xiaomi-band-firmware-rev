// FUN_0c40c828 @ 0xc40c828  (FUN_0c3a2658)

void FUN_0c40c828(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8210(param_1);
  if ((iVar2 == 4) && (iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 == 0x130004) {
      uVar3 = 1;
    }
    else if (iVar2 == 0x130007) {
      uVar3 = 2;
    }
    else if (iVar2 == 0xd24) {
      uVar3 = 3;
    }
    else if (iVar2 == 0x13000e) {
      uVar3 = 3;
    }
    else {
      uVar3 = 0;
    }
    iVar2 = func_0x0c44a720();
    if (iVar2 == 0) {
      func_0x0c130d20(3,0x2cb8c018,0x2cb8c000,0x2cd1adc8);
    }
    else {
      func_0x0c412fac(uVar3);
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_3e = *(undefined2 *)(iVar1 + 2);
      uStack_30 = 0xca461f1;
      uStack_24 = 0xca461f1;
      iStack_38 = iVar2;
      (*pcRam200eb6e4)(auStack_44);
    }
  }
  return;
}


