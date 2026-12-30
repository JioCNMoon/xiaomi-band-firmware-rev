// FUN_0c550fa4 @ 0xc550fa4  (thumb)

void FUN_0c550fa4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  do {
    func_0x0c4c8ef0(param_1,unaff_r6,param_3,param_4);
    func_0x0c4c8ef0(unaff_r8,unaff_r6,0xe,0);
    if (unaff_r9 == 4) {
      return;
    }
    unaff_r6 = func_0x0c4c8d58();
    func_0x0c4c8628(unaff_r6,0x20);
    func_0x0c4c7fa0(unaff_r6,0x2cbd35e4);
    if (unaff_r4 == 0) {
      func_0x0c4c9188(unaff_r6,1,0x1a,0x60);
      param_1 = func_0x0c4c8f30();
      FUN_0c3ff898(param_1,0x2010d00c,0xcc,0);
      func_0x0c4c8830(param_1,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0x20),0);
      unaff_r8 = func_0x0c4c8f30();
      func_0x0c4c8830(unaff_r8,2,0);
      func_0x0c4c9160(unaff_r8,0,0);
      if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
        uVar1 = FUN_0c125c38(0x2cbd3618);
        func_0x0c4c8d60(param_1,0x2cb417c4,uVar1);
FUN_0c5511e4:
        FUN_0c3ff898(unaff_r8,0x2010d000,0xcc,0);
        unaff_r4 = unaff_r4 + 1;
        func_0x0c4c8d60(unaff_r8,0x2cb417c4,0x2cbd1eb0);
      }
      else {
        uVar1 = FUN_0c125c38(0x2cbd3598);
        unaff_r4 = 1;
        func_0x0c4c8d60(param_1,0x2cb417c4,uVar1);
        FUN_0c3ff898(unaff_r8,0x2010d00c,0xcc,0);
        func_0x0c4c8d60(unaff_r8,0x2cb417c4,0x2cbd2444);
      }
    }
    else {
      func_0x0c4c9188(unaff_r6,1,unaff_r4 * 0x54 + 0x1c,0x60);
      param_1 = func_0x0c4c8f30();
      FUN_0c3ff898(param_1,0x2010d00c,0xcc,0);
      func_0x0c4c8830(param_1,2,0);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
      func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0x20),0);
      unaff_r8 = func_0x0c4c8f30();
      func_0x0c4c8830(unaff_r8,2,0);
      func_0x0c4c9160(unaff_r8,0);
      if (*(int *)(unaff_r7 + 0x1c) == 0x2896) {
        func_0x0c4c8d60(param_1,0x2cb417c4,0x2cb2de68);
        goto FUN_0c5511e4;
      }
      uVar1 = FUN_0c125c38(0x2cbd3598);
      func_0x0c4c8d60(param_1,0x2cb417c4,uVar1);
      FUN_0c3ff898(unaff_r8,0x2010d00c,0xcc,0);
      func_0x0c4c8d60(unaff_r8,0x2cb417c4,0x2cbd2444);
      if (*(int *)(unaff_r7 + 0x1c) == 0x2895) {
        func_0x0c4c8d60(param_1,0x2cb417c4,0x2cbd20fc);
      }
      else {
        func_0x0c4c8d60(param_1,0x2cb417c4,0x2cb2de68);
      }
      unaff_r4 = unaff_r4 + 1;
    }
    param_4 = 0xffffffff;
    param_3 = 0xb;
    unaff_r9 = unaff_r4;
  } while( true );
}


