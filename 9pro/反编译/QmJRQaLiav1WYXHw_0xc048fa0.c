// QmJRQaLiav1WYXHw @ 0xc048fa0  (thumb)

int QmJRQaLiav1WYXHw(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  
  if ((param_1 != 0) && (param_4 = *(uint *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c048fb8;
  uVar2 = 0xe7;
LAB_0c048fb2:
  do {
    while( true ) {
      func_0x0c064b8a(0x2c5da973,uVar2,0);
LAB_0c048fb8:
      piVar6 = *(int **)(param_4 + 0x1c);
      if ((piVar6 != (int *)0x0) && (iVar4 = *piVar6, iVar4 != 0)) break;
      uVar2 = 0xea;
    }
    iVar5 = iVar4 + 0xc4;
    iVar1 = func_0x0c069dfc(iVar5);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((char)piVar6[0xe] == '\0') {
      while (param_4 = (uint)*(byte *)(iVar4 + 0xb1), param_4 != 0) {
        func_0x0c069e8c(iVar5);
        iVar1 = FUN_0c03c074(iVar4 + 0xb8);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_0c03caf8(iVar4 + 0xb8);
        if (iVar1 < 0) {
          uVar2 = 0x10f;
          goto LAB_0c048fb2;
        }
        iVar1 = func_0x0c069dfc(iVar5);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
    }
    if (*(char *)(iVar4 + 0xb2) != '\0') {
      iVar1 = -0x2b;
LAB_0c049044:
      func_0x0c069e8c(iVar5);
      return iVar1;
    }
    param_4 = 0;
    if (*(short *)(iVar4 + 0xb4) == 0) {
      iStack_28 = iVar4 + 8;
      iStack_24 = iVar4 + 0x78;
      iVar1 = func_0x0c45f560(&iStack_28,0x800);
      if (iVar1 < 0) goto LAB_0c049044;
      iStack_20 = iVar4 + 0x60;
      param_4 = iVar4 + 0x20;
      uStack_1c = param_4;
      iVar1 = func_0x0c45f560(&iStack_20,0x800,0);
      if (iVar1 < 0) {
        func_0x0c2fa16c(iStack_28);
        func_0x0c2fa16c(iStack_24);
        goto LAB_0c049044;
      }
    }
    sVar3 = *(short *)(iVar4 + 0xb4) + 1;
    *(short *)(iVar4 + 0xb4) = sVar3;
    if (sVar3 != 0) goto LAB_0c049044;
    uVar2 = 0x135;
  } while( true );
}


