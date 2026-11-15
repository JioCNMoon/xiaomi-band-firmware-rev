// General_Category @ 0xc0ee87c  (FUN_0c3a2658)

undefined4 General_Category(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_3c [48];
  
  if (piRam200eef18 == (int *)0x0) {
    uVar1 = 0xfffffff5;
  }
  else {
    func_0x0c134a70(param_1,auStack_3c);
    uVar1 = (**(code **)(*piRam200eef18 + 4))(piRam200eef18,auStack_3c);
  }
  return uVar1;
}


