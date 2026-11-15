//  @ 0xc3c1030  (thumb)

void FUN_0c3c1030(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c066740(param_2 + 0x2c,0xc);
  *(byte *)(param_2 + 0x40) = *(byte *)(param_2 + 0x40) & 0xfe;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  uVar1 = func_0x0c1bf09c(param_2);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  func_0x0c1ba638();
  func_0x0c1baf42(*(undefined4 *)(param_2 + 0x38),0,0);
  func_0x0c1baf58(*(undefined4 *)(param_2 + 0x38),0x27d1);
  func_0x0c1bba44(*(undefined4 *)(param_2 + 0x38),1);
  func_0x0c44f0f4(*(undefined4 *)(param_2 + 0x38),0);
  if ((cRam200d6ad0 == '\0') &&
     ((iVar2 = func_0x0c06e7a6(0x2c6aebb3), iVar2 == 0 ||
      (iVar2 = healthPressureIndex(0x2c6aebb3), iVar2 != 0)))) {
    cRam200d6ad0 = '\x01';
  }
  return;
}


