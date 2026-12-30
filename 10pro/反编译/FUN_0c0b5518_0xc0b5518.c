// FUN_0c0b5518 @ 0xc0b5518  (thumb)

void FUN_0c0b5518(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c0c8048(param_2);
  iVar2 = func_0x0c0c7db8(param_2);
  if (*(char *)(iVar2 + 0x84) == '\0') {
    if (*(int *)(iVar2 + 100) != 0) {
LAB_0c0b5576:
      func_0x0c0c7a00(param_1,param_2);
      return;
    }
  }
  else if (*(char *)(iVar2 + 0x84) == '\x01') {
    if (iVar1 != 0x18) goto LAB_0c0b5576;
    if (*(int *)(iVar2 + 0x8c) == 0) {
      FUN_0c0a9fa0(3,0x2cb39d38,0x1c4,0x2cce6094,0x2cb39d78,0x18);
    }
    else {
      uVar3 = func_0x0c0c7be0(param_2);
      (**(code **)(iVar2 + 0x8c))(iVar2,uVar3,*(undefined4 *)(iVar2 + 0x88));
      if (*(code **)(iVar2 + 0x90) != (code *)0x0) {
        (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x88));
      }
    }
  }
  return;
}


