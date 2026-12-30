// FUN_0c31d5c0 @ 0xc31d5c0  (thumb)

undefined4 FUN_0c31d5c0(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [20];
  
  FUN_0c317e44(auStack_20);
  func_0x0c4349f0(auStack_20,param_1,4);
  iVar1 = FUN_0c06674e(auStack_20,param_1,0x10);
  if (iVar1 == 0) {
    if (*param_1 == '\0' && param_1[1] == '\0') {
      uVar2 = 2;
    }
    else {
      uVar2 = 4;
    }
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


