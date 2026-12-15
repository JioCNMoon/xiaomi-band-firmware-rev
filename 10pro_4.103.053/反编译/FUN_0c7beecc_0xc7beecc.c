// FUN_0c7beecc @ 0xc7beecc  (thumb)

undefined4 FUN_0c7beecc(undefined4 param_1,int *param_2)

{
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  
  if (*param_2 != 0x2000004) {
    return 0;
  }
  FUN_0c7bec20();
  func_0x0c596e18(auStack_34,0,0x2c);
  uStack_30 = 0xf000f;
  (*pcRam200eae90)(auStack_34);
  return 1;
}


