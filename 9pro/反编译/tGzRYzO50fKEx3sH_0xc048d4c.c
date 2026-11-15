// tGzRYzO50fKEx3sH @ 0xc048d4c  (thumb)

uint tGzRYzO50fKEx3sH(int *param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar4 = param_1[4];
  iVar6 = *(int *)(iVar4 + 0x1c);
  uVar1 = param_3;
  if (iVar6 != 0) goto LAB_0c048d6a;
  uVar2 = 0x1da;
  while( true ) {
    uVar1 = 0;
    func_0x0c064b8a(0x2c5dad00,uVar2,0,iVar4,param_4);
LAB_0c048d6a:
    if (uVar1 == 0) {
      return param_3;
    }
    iVar4 = 0x200afb14;
    if (iRam200afb14 == 0) break;
    uVar2 = 0x1f1;
  }
  uVar1 = func_0x0c069dfc(iVar6);
  if (-1 < (int)uVar1) {
    uVar1 = 0;
    uVar5 = uVar1;
    do {
      while( true ) {
        if (*(char *)(iVar6 + 0x33) == '\0') {
          func_0x0c069e8c(iVar6);
          if (uVar1 != 0) {
            return uVar1;
          }
          return 0xffffffe0;
        }
        uVar3 = *(ushort *)(iVar6 + 0x28) + 1;
        if (*(ushort *)(iVar6 + 0x2c) <= uVar3) {
          uVar3 = 0;
        }
        if (*(ushort *)(iVar6 + 0x2a) != uVar3) break;
        if ((int)uVar5 < (int)uVar1) {
          func_0x0c2fa58c(iVar6 + 0x3c,4,1);
          while (*(short *)(iVar6 + 0x10) < 1) {
            FUN_0c03caf8(iVar6 + 0x10);
          }
        }
        if (*param_1 << 0x19 < 0) {
          if (uVar1 == 0) {
            uVar1 = 0xfffffff5;
          }
          func_0x0c069e8c(iVar6);
          return uVar1;
        }
        func_0x0c069e8c(iVar6);
        uVar3 = FUN_0c03c074(iVar6 + 0x1c);
        if (((int)uVar3 < 0) || (uVar3 = func_0x0c069dfc(iVar6), uVar5 = uVar1, (int)uVar3 < 0)) {
          if (uVar1 == 0) {
            return uVar3;
          }
          return uVar1;
        }
      }
      uVar1 = uVar1 + 1;
      *(undefined1 *)(*(int *)(iVar6 + 0x38) + (uint)*(ushort *)(iVar6 + 0x28)) = *param_2;
      *(short *)(iVar6 + 0x28) = (short)uVar3;
      param_2 = param_2 + 1;
    } while (uVar1 < param_3);
    uVar1 = dots_sample(iVar6);
    if (*(ushort *)(iVar6 + 0x2e) < uVar1) {
      func_0x0c2fa58c(iVar6 + 0x3c,4,1);
    }
    while (*(short *)(iVar6 + 0x10) < 1) {
      FUN_0c03caf8(iVar6 + 0x10);
    }
    func_0x0c069e8c(iVar6);
    uVar1 = param_3;
  }
  return uVar1;
}


