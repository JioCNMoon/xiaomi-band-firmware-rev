// FUN_0c5510b4 @ 0xc5510b4  (thumb)

void FUN_0c5510b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  
  do {
    func_0x0c4c9188(unaff_r8,1,param_3,param_4);
    uVar1 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar1,0x2010d00c,0xcc,unaff_r4);
    func_0x0c4c8830(uVar1,2,unaff_r4);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x20),unaff_r4);
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8830(uVar2,2,unaff_r4);
    func_0x0c4c9160(uVar2,unaff_r4,unaff_r4);
    uVar3 = FUN_0c125c38(0x2cbd3598);
    iVar4 = 1;
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    FUN_0c3ff898(uVar2,0x2010d00c,0xcc,unaff_r4);
    func_0x0c4c8d60(uVar2,0x2cb417c4,0x2cbd2444);
    while( true ) {
      func_0x0c4c8ef0(uVar1,unaff_r8,0xb,0xffffffff);
      func_0x0c4c8ef0(uVar2,unaff_r8,0xe,0);
      if (iVar4 == 5) {
        return;
      }
      unaff_r8 = func_0x0c4c8d58();
      func_0x0c4c8628(unaff_r8,0x20);
      func_0x0c4c7fa0(unaff_r8,0x2cbd35b4);
      if (iVar4 == 0) break;
      func_0x0c4c9188(unaff_r8,1,iVar4 * 0x47 + 1,0x60);
      uVar1 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar1,0x2010d00c,0xcc,0);
      func_0x0c4c8830(uVar1,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x20),0);
      uVar2 = func_0x0c4c8f30();
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c9160(uVar2,0);
      uVar3 = FUN_0c125c38(0x2cbd3598);
      func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
      FUN_0c3ff898(uVar2,0x2010d00c,0xcc,0);
      func_0x0c4c8d60(uVar2,0x2cb417c4,0x2cbd2444);
      iVar4 = iVar4 + 1;
      func_0x0c4c8d60(uVar1,0x2cb417c4,0x2cb2de68);
    }
    param_4 = 0x60;
    param_3 = 9;
    unaff_r4 = 0;
  } while( true );
}


