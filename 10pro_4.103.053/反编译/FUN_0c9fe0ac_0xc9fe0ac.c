// FUN_0c9fe0ac @ 0xc9fe0ac  (thumb)

undefined4 FUN_0c9fe0ac(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_3c [48];
  
  if (piRam2012e0d0 == (int *)0x0) {
    uVar1 = 0xfffffff5;
  }
  else {
    FUN_0ca53124(param_1,auStack_3c);
    uVar1 = (**(code **)(*piRam2012e0d0 + 4))(piRam2012e0d0,auStack_3c);
  }
  return uVar1;
}


