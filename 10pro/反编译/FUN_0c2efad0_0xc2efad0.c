// FUN_0c2efad0 @ 0xc2efad0  (thumb)

char FUN_0c2efad0(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  undefined1 auStack_2a0 [68];
  undefined4 uStack_25c;
  undefined2 uStack_258;
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  if (param_1 == 0) {
    return '\0';
  }
  uStack_25c = *param_2;
  uStack_258 = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0x52);
  if (cVar1 == '\0') {
    uVar2 = func_0x0c4c85b0(auStack_2a0);
    if (param_4 <= uVar2) {
      uVar2 = param_4;
    }
    func_0x0c4c8db0(param_3,auStack_2a0,uVar2);
    if (cStack_2d0 != '\0') {
      cStack_2d0 = '\x01';
    }
    return cStack_2d0;
  }
  return '\x01';
}


