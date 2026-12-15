// FUN_0c34a9d0 @ 0xc34a9d0  (thumb)

char FUN_0c34a9d0(int param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4,uint param_5
                 )

{
  char cVar1;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  uint uStack_2b8;
  undefined1 auStack_2b4 [64];
  undefined4 uStack_274;
  undefined2 uStack_270;
  undefined1 uStack_26e;
  
  if ((param_1 != 0) && (param_5 < 0x41)) {
    uStack_274 = *param_2;
    uStack_270 = *(undefined2 *)(param_2 + 1);
    func_0x0c595e30(auStack_2b4,param_4,param_5);
    uStack_2b8 = param_5;
    uStack_26e = param_3;
    cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0x69);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e8;
    }
    return cVar1;
  }
  return '\a';
}


