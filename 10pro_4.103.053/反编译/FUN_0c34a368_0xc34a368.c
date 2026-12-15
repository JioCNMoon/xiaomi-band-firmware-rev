// FUN_0c34a368 @ 0xc34a368  (thumb)

char FUN_0c34a368(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  undefined1 auStack_2b8 [68];
  undefined4 uStack_274;
  undefined2 uStack_270;
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if (param_1 == 0) {
    return '\0';
  }
  uStack_274 = *param_2;
  uStack_270 = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0x58);
  if (cVar1 != '\0') {
    return '\x01';
  }
  uVar2 = func_0x0c5975d8(auStack_2b8);
  if (uVar2 <= param_4) {
    param_4 = func_0x0c5975d8(auStack_2b8);
  }
  func_0x0c595e30(param_3,auStack_2b8,param_4);
  if (cStack_2e8 != '\0') {
    cStack_2e8 = '\x01';
  }
  return cStack_2e8;
}


