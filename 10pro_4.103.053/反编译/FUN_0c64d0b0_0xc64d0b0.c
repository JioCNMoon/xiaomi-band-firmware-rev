// FUN_0c64d0b0 @ 0xc64d0b0  (thumb)

int FUN_0c64d0b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = FUN_0c64c8bc();
  if (iVar1 != 0) {
    uStack_38 = uRam2cdca134;
    uStack_34 = uRam2cdca138;
    uStack_30 = uRam2cdca13c;
    iVar1 = FUN_0c5f58e4(&uStack_38,param_1);
    if (iVar1 != 0) {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uRam20106bb4 = 0;
      uRam20106bb8 = 0;
      uStack_1c = 0;
      iVar2 = FUN_0c54c588(0x2cbcb940,&uStack_2c,0x2cbcc13c);
      if (iVar2 < 1) {
        FUN_0ca4ef40(3,0,0x2cc54174,0x2cc542e4,0x2cdca0a8,iVar2);
        if (iVar2 == 0) {
          iVar2 = -2;
        }
      }
      else {
        iVar2 = FUN_0ca46c20(&uStack_2c,0x2cbcc14c,0x20106bb4,0x20106bb5,0x20106bb6,0x20106bb7,
                             0x20106bb8,0x20106bb9);
        if (iVar2 == 6) {
          uVar3 = FUN_0c85f5d8();
          iVar2 = FUN_0c34ab58(uVar3,0x20106bb4,0xf2);
          if (iVar2 == 0) {
            return iVar1;
          }
          FUN_0ca4ef40(3,0,0x2cc541cc,0x2cc542e4,0x2cdca0a8,iVar2);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc541a4,0x2cc542e4,0x2cdca0a8,iVar2);
          iVar2 = -0x16;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc54200,0x2cc542e4,0x2cdca124,iVar2);
      return iVar1;
    }
  }
  return 0;
}


