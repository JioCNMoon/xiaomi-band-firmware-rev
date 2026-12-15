// FUN_0c7e48e4 @ 0xc7e48e4  (thumb)

void FUN_0c7e48e4(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iStack_98;
  undefined *puStack_94;
  undefined4 uStack_88;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  int iStack_64;
  
  if (piRam201122c4 != (int *)0x0) {
    if (*piRam201122c4 != 0) {
      if (99 < param_1) {
        param_1 = 100;
      }
      func_0x0c5966b0(*piRam201122c4,&UNK_0c7e5159);
      iVar1 = func_0x0c5970b8(*piRam201122c4);
      if (iVar1 < (int)param_1) {
        func_0x0c595d30(&iStack_98);
        fStack_70 = (float)(longlong)iVar1;
        fStack_68 = (float)(longlong)(int)param_1;
        iStack_98 = *piRam201122c4;
        iStack_64 = (param_1 - iVar1) * 0xf;
        puStack_94 = &UNK_0c7e5159;
        uStack_6c = 0xcf000000;
        uStack_78 = 0x1c05e5c1;
        if (param_2 != 0) {
          uStack_88 = 0xc7e48b1;
        }
        func_0x0c597680(&iStack_98);
        return;
      }
      uVar3 = (uint)(float)(longlong)(int)param_1;
      if (99 < (int)uVar3) {
        uVar3 = 100;
      }
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if (((piRam201122c4 != (int *)0x0) && (piRam201122c4[1] != 0)) &&
         (func_0x0c5973b8(piRam201122c4[1],0x2cc8e008,uVar3), piRam201122c4[2] != 0)) {
        func_0x0c5974f0(piRam201122c4[1]);
        iVar2 = piRam201122c4[2];
        iVar1 = func_0x0c596de8(piRam201122c4[1]);
        func_0x0c597290(iVar2,1,iVar1 + 2,0x31);
      }
      if (*piRam201122c4 != 0) {
        func_0x0c596680(*piRam201122c4,uVar3,0);
      }
    }
    if (param_2 != 0) {
      (*(code *)0x1c05f925)(&UNK_0c7e4c5d,uRam201122c0);
      return;
    }
  }
  return;
}


