//  @ 0xc33b404  (thumb)

undefined4 FUN_0c33b404(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = func_0x0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6f9235,0x2c6fced2);
    }
    if ((uRam200d52d4 & 0x300) == 0x300) {
      puVar2 = (undefined1 *)func_0x0c30e73e(0xc);
      *puVar2 = 0;
      *(undefined **)(puVar2 + 4) = &UNK_0c3a7039;
      uVar3 = func_0x0c071170(6);
      *(undefined4 *)(puVar2 + 8) = uVar3;
      func_0x0c4349f0(uVar3,param_2,6);
      iVar1 = FUN_0c323e7c(1,&UNK_0c3a8059,puVar2);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = 0x101;
    }
    iVar4 = func_0x0c3413d0(3);
    if (iVar4 != 0) {
      func_0x0c06b0e8(3,0x2c6f926e,0x2c6fced2,iVar1);
    }
  }
  return 0xffffffff;
}


