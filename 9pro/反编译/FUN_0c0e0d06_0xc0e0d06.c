// FUN_0c0e0d06 @ 0xc0e0d06  (thumb)

int FUN_0c0e0d06(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_68 [44];
  undefined1 auStack_3c [48];
  
  func_0x0c4349c0(auStack_68 + param_3,0);
  func_0x0c4349c0(auStack_68,0,0x2c);
  FUN_0c476a64(*(undefined4 *)(param_1 + 8),0,(int)*(char *)(param_1 + 0x13),auStack_3c);
  FUN_0c476a64(*(undefined4 *)(param_1 + 0xc),0,(int)*(char *)(param_1 + 0x13),auStack_68);
  iVar1 = FUN_0c0e0bdc(auStack_3c);
  iVar2 = FUN_0c0e0bdc(auStack_68);
  iVar1 = iVar1 - iVar2;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


