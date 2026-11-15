//  @ 0xc261320  (thumb)

void FUN_0c261320(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (piRam200cd7f0 == (int *)0x0) {
    uVar1 = func_0x0c269c38(param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + 8),param_3,
                            *(int *)(param_2 + 0x18),param_4);
    piRam200cd7f0 = (int *)func_0x0c1c073c(uVar1,0xffffffff);
    if ((piRam200cd7f0 != (int *)0x0) && (*piRam200cd7f0 == 0x2c6b7140)) {
      piRam200cd7f8 = piRam200cd7f0;
    }
  }
  if (iRam200cd800 == 0) {
    iRam200cd800 = func_0x0c3b4534(0xf0016,&UNK_0c2e12d5,0,uRam200cd7ec);
  }
  else {
    func_0x0c06b0e8(4,0x2c6b4fc6,0x2c6bf31a,0x2c6b6c67);
  }
  if (iRam200cd7e4 == 0) {
    iRam200cd7e4 = func_0x0c3b4534(0xf0017,&UNK_0c2e1289,0,uRam200cd7ec);
  }
  else {
    func_0x0c06b0e8(4,0x2c6b4fe5,0x2c6bf31a,0x2c6b6c67);
  }
  return;
}


