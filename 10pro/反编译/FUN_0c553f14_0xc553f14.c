// FUN_0c553f14 @ 0xc553f14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c553f14(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int unaff_r9;
  int unaff_r10;
  
  do {
    FUN_0c3ff898();
    func_0x0c4c9188(param_1,2,0,0x26);
    func_0x0c4c8830(param_1,2,0);
    uVar1 = func_0x0c4c8d58(unaff_r4,0);
    func_0x0c4c9188(uVar1,2,0);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(uVar1,2,0);
    }
    FUN_0c130d20(6,_FUN_0c554028,0x2cbd229c,0x2cd36088);
    if (unaff_r10 == 2) {
      func_0x0c4c8d60(param_1,0x2cb417c4,0x2cb2de68);
      func_0x0c4c7fa0(uVar1,0x2cbd41b4);
    }
    else {
      if (unaff_r10 == 3) {
        func_0x0c4c8d60(param_1,0x2cb417c4,0x2cb2de68);
        func_0x0c4c7fa0(uVar1,0x2cbd41dc);
        return;
      }
      if (unaff_r10 == 1) {
        func_0x0c4c8d60(param_1,0x2cb417c4,0x2cb2de68);
        uVar1 = func_0x0c4c8f30(unaff_r4);
        func_0x0c4c8628(uVar1,0x48,0x20);
        FUN_0c3ff898(uVar1,0x2010cee0,0xff,0);
        uVar4 = 0x2cbcd344;
      }
      else {
        func_0x0c4c8d60(param_1,0x2cb417c4,0x2cb2de68);
        uVar1 = func_0x0c4c8f30(unaff_r4);
        func_0x0c4c8628(uVar1,0x48,0x20);
        FUN_0c3ff898(uVar1,0x2010cee0,0xff,0);
        uVar4 = 0x2cbcd348;
      }
      func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
      func_0x0c4c8830(uVar1,2,0);
    }
    unaff_r10 = unaff_r10 + 1;
    unaff_r9 = unaff_r9 + 0x50;
    iVar3 = FUN_0c3fb834();
    iVar2 = unaff_r9;
    if (iVar3 != 0) {
      iVar2 = 0xfe - unaff_r9;
    }
    unaff_r4 = func_0x0c4c81e0();
    func_0x0c4c7eb8();
    chartDataSetsParse(unaff_r4);
    func_0x0c4c83f8(unaff_r4,0);
    func_0x0c4c8628(unaff_r4,0x48,0x44);
    func_0x0c4c9188(unaff_r4,1,iVar2,0);
    func_0x0c4c91b0(unaff_r4,0x10);
    func_0x0c4c8960(unaff_r4,0x4000);
    param_1 = func_0x0c4c8f30(unaff_r4);
  } while( true );
}


