// FUN_0c34a510 @ 0xc34a510  (thumb)

char FUN_0c34a510(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  undefined1 auStack_2b8 [64];
  undefined4 uStack_278;
  undefined2 uStack_274;
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if (param_1 != 0) {
    uStack_278 = *param_2;
    uStack_274 = *(undefined2 *)(param_2 + 1);
    FUN_0ca4ee20(auStack_2b8,param_3,0x3f);
    cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0x5e);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e8;
    }
    return cVar1;
  }
  return '\a';
}


