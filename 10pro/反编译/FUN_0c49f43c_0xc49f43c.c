// FUN_0c49f43c @ 0xc49f43c  (thumb)

void FUN_0c49f43c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar1 = iRam20112a20;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    iVar1 = Instruction();
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cbabc88,0x2cbabba4,0x2cd24fac);
      uVar2 = (uint)bRam20112a2d;
      uVar3 = uVar2;
      FUN_0c130d20(6,0x2cbabcac,0x2cbabba4,0x2cd24fd4,uVar2);
      if (uVar2 == 0) {
        if (uRam20112a1c != 0) {
          FUN_0c98151c();
          uRam20112a1c = uVar2;
          FUN_0c981584(0x2201,3,1);
        }
      }
      else {
        FUN_0c130d20(4,0x2cbabcd4,0x2cbabba4,0x2cd24fac,uVar3);
      }
      TABLE_CELL_NONE(0);
    }
    FUN_0c49f22c(0);
    return;
  case 2:
  case 3:
  case 4:
    *(char *)(iRam20112a20 + 4) = (char)*(undefined4 *)(param_1 + 0xc);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160022;
    iStack_30 = iVar1;
    (*pcRam200eb6e4)(auStack_3c);
    uRam20112a30 = 1;
    return;
  case 5:
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160021;
    break;
  case 6:
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160023;
    break;
  default:
    goto LAB_0c49f46a;
  }
  (*pcRam200eb6e4)(auStack_3c);
LAB_0c49f46a:
  return;
}


