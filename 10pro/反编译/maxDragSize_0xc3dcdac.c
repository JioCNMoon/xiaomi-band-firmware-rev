// maxDragSize @ 0xc3dcdac  (FUN_0c3a2658)

void maxDragSize(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  func_0x0c130d20(6,0x2cb7ecf0,0x2cb7f158,param_3,param_4);
  if (param_2 == 0x2cd46444) {
    if (param_3 == 0) {
      if (*(char *)(param_1 + 0x28) != '\0') {
        maxDragRatio(param_1);
        return;
      }
      func_0x0c130d20(4,0x2cb7f340,0x2cb7f158,0,param_4);
      return;
    }
    if (((param_3 == 1) && (0 < iRam200ce888)) &&
       (uVar2 = (uint)uRam2cd46448, uVar1 = func_0x0c2297a0(iRam200ce888,0x2010bcd0,uVar2),
       uVar1 != uVar2)) {
      func_0x0c130d20(3,0x2cb7f358,0x2cb7f158);
      return;
    }
  }
  return;
}


