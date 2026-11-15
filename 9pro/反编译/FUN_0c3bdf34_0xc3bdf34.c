//  @ 0xc3bdf34  (thumb)

void FUN_0c3bdf34(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined2 unaff_r6;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  bool bVar3;
  
  while (in_ZR == '\0') {
    iVar1 = func_0x0c468b4c(*(undefined4 *)(param_1 + 0x1c));
    if (iVar1 == 0) {
      func_0x0c1c2784(unaff_r8);
    }
    param_1 = func_0x0c1c073c();
    unaff_r8 = param_1;
    in_ZR = param_1 == 0;
  }
  if (unaff_r9 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(short)((*(short *)(unaff_r4 + 0x84) + *(short *)(unaff_r4 + 0x80) + -1) -
                        *(short *)(unaff_r4 + 0x82));
    if (unaff_r9 <= iVar1) {
      iVar1 = (int)(short)((short)unaff_r9 + -1);
    }
  }
  *(short *)(unaff_r4 + 0x80) = (short)iVar1;
  *(undefined2 *)(unaff_r4 + 0x82) = 0;
  *(undefined2 *)(unaff_r4 + 0x86) = 0;
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  *(undefined2 *)(unaff_r4 + 0x8c) = 0;
  *(undefined2 *)(unaff_r4 + 0x84) = unaff_r6;
  do {
    if (*(short *)(unaff_r4 + 0x84) <= iVar1) {
LAB_0c3bdf64:
      FUN_0c3bcbf0();
      bVar3 = *(short *)(unaff_r4 + 0x84) == iVar1;
      if (bVar3) {
        iVar1 = iVar1 + -1;
      }
      if (bVar3) {
        *(short *)(unaff_r4 + 0x82) = (short)iVar1;
      }
      *(byte *)(unaff_r4 + 0x93) = *(byte *)(unaff_r4 + 0x93) & 0xf9 | 2;
      if ((unaff_r9 != 0) && (unaff_r8 != 0)) {
        func_0x0c1ba18c();
        func_0x0c1c2cd0();
      }
      func_0x0c1bb38a();
      return;
    }
    (**(code **)(unaff_r4 + 0x4c))();
    iVar2 = FUN_0c3bdedc();
    if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 8), iVar2 == 0)) {
      iVar2 = FUN_0c3bc5fc();
      if ((iVar2 != 0) && (iVar2 = FUN_0c3bbb72(), iVar2 == 0)) {
        *(short *)(unaff_r4 + 0x82) = (short)iVar1 + -1;
        goto LAB_0c3bdf64;
      }
      iVar2 = (**(code **)(unaff_r4 + 0x50))();
    }
    else {
      func_0x0c1d8498();
      FUN_0c3bdd6c(iVar2);
      (**(code **)(unaff_r4 + 0x54))();
    }
    if (iVar1 == unaff_r9) {
      unaff_r8 = iVar2;
    }
    func_0x0c1bc880();
    iVar1 = (int)(short)((short)iVar1 + 1);
  } while( true );
}


