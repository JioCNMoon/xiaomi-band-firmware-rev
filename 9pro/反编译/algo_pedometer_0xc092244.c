// algo_pedometer @ 0xc092244  (thumb)

void algo_pedometer(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 auStack_110 [260];
  
  func_0x0c0669b4(auStack_110,param_1);
  puVar1 = (undefined1 *)func_0x0c066682(auStack_110,0x2f);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    func_0x0c47ea60(auStack_110);
  }
  func_0x0c2fe30c(param_1,7,0x1ff);
  return;
}


