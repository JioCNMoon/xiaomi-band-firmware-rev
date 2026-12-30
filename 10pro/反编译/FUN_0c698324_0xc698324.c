// FUN_0c698324 @ 0xc698324  (thumb)

undefined4 FUN_0c698324(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = (int)cRam2cd5489a;
    if (param_2 == 0) {
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f9ac,iVar2,0x2cc1f2ec);
      uVar1 = 4;
    }
    else {
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f940,iVar2,0x2cc1f2ec);
      }
      FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f974,iVar2,0x2cc1f2ec);
      uVar1 = 0;
      *(int *)(param_1 + 0x3c) = param_2;
      *(undefined4 *)(param_1 + 0x40) = param_3;
    }
    return uVar1;
  }
  return 3;
}


