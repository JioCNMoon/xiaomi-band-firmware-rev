// FUN_0c551100 @ 0xc551100  (thumb)

void FUN_0c551100(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  do {
    func_0x0c4c9160(unaff_r6,param_2,param_3);
    uVar1 = FUN_0c125c38(0x2cbd3598);
    iVar2 = 1;
    func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar1);
    FUN_0c3ff898(unaff_r6,0x2010d00c,0xcc,unaff_r4);
    func_0x0c4c8d60(unaff_r6,0x2cb417c4,0x2cbd2444);
    while( true ) {
      func_0x0c4c8ef0(unaff_r5,unaff_r8,0xb,0xffffffff);
      func_0x0c4c8ef0(unaff_r6,unaff_r8,0xe,0);
      if (iVar2 == 5) {
        return;
      }
      unaff_r8 = func_0x0c4c8d58();
      func_0x0c4c8628(unaff_r8,0x20);
      func_0x0c4c7fa0(unaff_r8,0x2cbd35b4);
      if (iVar2 == 0) break;
      func_0x0c4c9188(unaff_r8,1,iVar2 * 0x47 + 1,0x60);
      unaff_r5 = func_0x0c4c8f30();
      FUN_0c3ff898(unaff_r5,0x2010d00c,0xcc,0);
      func_0x0c4c8830(unaff_r5,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
      unaff_r6 = func_0x0c4c8f30();
      func_0x0c4c8830(unaff_r6,2,0);
      func_0x0c4c9160(unaff_r6,0);
      uVar1 = FUN_0c125c38(0x2cbd3598);
      func_0x0c4c8d60(unaff_r5,0x2cb417c4,uVar1);
      FUN_0c3ff898(unaff_r6,0x2010d00c,0xcc,0);
      func_0x0c4c8d60(unaff_r6,0x2cb417c4,0x2cbd2444);
      iVar2 = iVar2 + 1;
      func_0x0c4c8d60(unaff_r5,0x2cb417c4,0x2cb2de68);
    }
    func_0x0c4c9188(unaff_r8,1,9,0x60);
    unaff_r5 = func_0x0c4c8f30();
    FUN_0c3ff898(unaff_r5,0x2010d00c,0xcc,0);
    func_0x0c4c8830(unaff_r5,2,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
    unaff_r6 = func_0x0c4c8f30();
    func_0x0c4c8830(unaff_r6,2,0);
    param_2 = 0;
    param_3 = 0;
    unaff_r4 = 0;
  } while( true );
}


