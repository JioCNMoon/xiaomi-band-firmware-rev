// FUN_0c9ffa58 @ 0xc9ffa58  (thumb)

undefined4 FUN_0c9ffa58(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uVar2 = 0x416d;
  }
  else {
    iVar1 = FUN_0ca3e040(param_2);
    if (iVar1 < 0) {
      return 0xfffffffe;
    }
    uVar2 = 0x8049;
  }
  *(undefined8 *)(param_3 + 0x20) = 0;
  *(undefined8 *)(param_3 + 0x60) = 0;
  *(undefined4 *)(param_3 + 8) = uVar2;
  *(undefined2 *)(param_3 + 0x58) = 0;
  return 0;
}


