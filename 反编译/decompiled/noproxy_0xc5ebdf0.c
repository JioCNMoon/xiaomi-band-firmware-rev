/* noproxy @ 0xc5ebdf0 */

void noproxy(undefined4 param_1,undefined2 param_2)

{
  undefined1 auStack_438 [8];
  undefined1 uStack_430;
  undefined2 uStack_42e;
  undefined4 uStack_42c;
  
  if (*piRam0c5ebe34 != 0) {
    uStack_430 = 0;
    auStack_438[0] = 2;
    uStack_42e = param_2;
    uStack_42c = param_1;
    func_0x0c3f34cc(*(undefined4 *)(*piRam0c5ebe34 + 8),auStack_438);
    return;
  }
  func_0x0c130d74(3,uRam0c5ebe40,uRam0c5ebe3c,uRam0c5ebe38);
  return;
}

