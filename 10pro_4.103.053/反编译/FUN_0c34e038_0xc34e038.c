// FUN_0c34e038 @ 0xc34e038  (thumb)

char FUN_0c34e038(int param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4,uint param_5
                 )

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined2 uStack_2ac;
  undefined1 uStack_2aa;
  uint uStack_2a8;
  undefined1 auStack_2a4 [660];
  
  if ((param_1 != 0) && (param_5 < 0x101)) {
    uStack_2b0 = *param_2;
    uStack_2ac = *(undefined2 *)(param_2 + 1);
    uStack_2a8 = param_5;
    uStack_2aa = param_3;
    func_0x0c595e30(auStack_2a4,param_4,param_5);
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0xd6);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


