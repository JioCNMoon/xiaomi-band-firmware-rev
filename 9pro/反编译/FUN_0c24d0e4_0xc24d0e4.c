//  @ 0xc24d0e4  (thumb)

void FUN_0c24d0e4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0x12) {
    unsubscribeBaromteter();
    if (puRam200cc858 == (undefined4 *)0x0) {
      uVar3 = 0x2c75d60e;
    }
    else if (puRam200cc858[2] == 0) {
      uVar3 = 0x2c6ac610;
    }
    else {
      if (puRam200cc858[1] != 0) {
        func_0x0c1f01be(*puRam200cc858,uRam200cc990);
        iVar1 = func_0x0c3ddad8();
        uVar3 = uRam200cc9c8;
        if (iVar1 == 0) {
          uVar3 = uRam200cc9c4;
        }
        func_0x0c1e3e08(puRam200cc858[1],uVar3);
        func_0x0c1f6ae4(puRam200cc858[2],0,uRam200cc98c,0,0,0);
        uVar3 = *(undefined4 *)(puRam200cc858[2] + 0x50);
        iVar1 = func_0x0c2e6c74();
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          uVar2 = 3;
        }
        func_0x0c1c308a(uVar3,uVar2,0);
        func_0x0c1f67f8(puRam200cc858[2],2);
        uVar2 = puRam200cc858[3];
        uVar3 = func_0x0c0645e0(0x2c6acf61);
        func_0x0c1f6ae4(uVar2,0,uVar3,0,0,0);
        uVar3 = *(undefined4 *)(puRam200cc858[3] + 0x50);
        iVar1 = func_0x0c2e6c74();
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          uVar2 = 3;
        }
        func_0x0c1c308a(uVar3,uVar2,0);
        func_0x0c1f67f8(puRam200cc858[3],2);
        uVar3 = uRam200cc848;
        uVar2 = func_0x0c0645e0(0x2c6acf7d);
        func_0x0c1e3e08(uVar3,uVar2);
        FUN_0c24cd28();
        if (*(int *)(iRam200cc850 + 0x1c) << 0x1f < 0) {
          return;
        }
        runGC();
        return;
      }
      uVar3 = 0x2c6acf55;
    }
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad7eb,uVar3);
  }
  return;
}


