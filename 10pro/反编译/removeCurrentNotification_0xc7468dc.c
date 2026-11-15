// removeCurrentNotification @ 0xc7468dc  (FUN_0c3a2658)

undefined4 removeCurrentNotification(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_20 [5];
  
  func_0x0c748218(auStack_20);
  auStack_20[0] = *(undefined4 *)param_1;
  iVar1 = func_0x0c130b48(auStack_20,param_1,0x10);
  if (iVar1 != 0) {
    return 0x10;
  }
  if (*param_1 == '\0' && param_1[1] == '\0') {
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


