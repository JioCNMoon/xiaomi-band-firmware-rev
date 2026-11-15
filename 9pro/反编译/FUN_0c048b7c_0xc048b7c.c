//  @ 0xc048b7c  (thumb)

int FUN_0c048b7c(uint *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = param_1[4];
  iVar4 = *(int *)(uVar5 + 0x1c);
  if (iVar4 == 0) {
    func_0x0c064b8a(0x2c5dad00,0x8a,0);
  }
  iVar1 = func_0x0c069dfc(iVar4);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c5dadd9,0x2c5db65a,iVar1);
  }
  else {
    if ((*(short *)(uVar5 + 0xc) == 1) && (*(int *)(iVar4 + 0x38) == 0)) {
      iVar2 = func_0x0c0711f4(*(undefined2 *)(iVar4 + 0x2c));
      *(int *)(iVar4 + 0x38) = iVar2;
      if (iVar2 == 0) {
        func_0x0c069e8c(iVar4);
        return -0xc;
      }
    }
    if (((int)(*param_1 << 0x1e) < 0) &&
       (cVar3 = *(char *)(iVar4 + 0x32) + '\x01', *(char *)(iVar4 + 0x32) = cVar3, cVar3 == '\x01'))
    {
      while (*(short *)(iVar4 + 0x10) < 1) {
        FUN_0c03caf8(iVar4 + 0x10);
      }
    }
    if ((int)(*param_1 << 0x1f) < 0) {
      *(char *)(iVar4 + 0x33) = *(char *)(iVar4 + 0x33) + '\x01';
    }
    do {
      if ((((*param_1 & 0x43) != 1) || (*(char *)(iVar4 + 0x32) != '\0')) ||
         (*(short *)(iVar4 + 0x28) != *(short *)(iVar4 + 0x2a))) {
        func_0x0c069e8c(iVar4);
        return iVar1;
      }
      func_0x0c069e8c(iVar4);
      iVar1 = FUN_0c03c074(iVar4 + 0x10);
    } while ((-1 < iVar1) && (iVar1 = func_0x0c069dfc(iVar4), -1 < iVar1));
    func_0x0c06b0e8(3,0x2c5dadd9,0x2c5db65a,iVar1);
    FUN_0c048418(param_1);
  }
  return iVar1;
}


