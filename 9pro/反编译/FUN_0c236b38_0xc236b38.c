//  @ 0xc236b38  (thumb)

void FUN_0c236b38(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  func_0x0c1c308a(param_1,2,0);
  bVar1 = *(char *)(param_2 + 8) != '\0';
  if (bVar1) {
    uVar2 = func_0x0c0645e0(0x2c6a4d0c);
  }
  else {
    uVar2 = func_0x0c0645e0(0x2c6a4d2f);
  }
  uRam200cbe0c = func_0x0c4340b0(param_1,uVar2,!bVar1,0);
  func_0x0c1f01a2(uRam200cbe0c,0xffffffff);
  return;
}


