// color @ 0xc6532d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void color(undefined4 param_1,undefined2 param_2)

{
  undefined1 auStack_440 [8];
  undefined1 uStack_438;
  undefined2 uStack_436;
  undefined4 uStack_434;
  
  if (*_DAT_0c653318 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c653324,_DAT_0c653320,_DAT_0c65331c);
    return;
  }
  uStack_438 = 1;
  auStack_440[0] = 2;
  uStack_436 = param_2;
  uStack_434 = param_1;
  func_0x0c64ea90(*(undefined4 *)(*_DAT_0c653318 + 8),auStack_440);
  return;
}


