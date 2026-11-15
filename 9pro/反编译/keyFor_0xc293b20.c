// keyFor @ 0xc293b20  (thumb)

undefined4 keyFor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (iRam200cecbc < 0x14) {
    iVar1 = FUN_0c292330();
    if (iVar1 == 0) {
      iVar1 = FUN_0c2939a0(param_1);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c6c6a44,0x2c6c66f7,0x2c6c9810);
        return 0xffffffed;
      }
      piVar3 = (int *)0x200cecdc;
      iVar4 = 0;
      do {
        piVar3 = piVar3 + 1;
        if ((*piVar3 != 0xaa) && (*piVar3 != 0xbb)) {
          *(undefined4 *)(iVar4 * 4 + 0x200cece0) = 0xaa;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 100);
      *(int *)(iVar1 + 0x14) = iVar4;
      *(int **)(iVar1 + 0x1c) = piRam200cee74;
      *(undefined4 *)(iVar1 + 0x18) = 0x200cee70;
      *piRam200cee74 = iVar1 + 0x18;
      iRam200cecbc = iRam200cecbc + 1;
      piRam200cee74 = (int *)(iVar1 + 0x18);
      func_0x0c46afcc(0x2c6c65dc,0x200cecbc,4,iRam200cecbc,param_4);
      func_0x0c46afcc(0x2c6c65f5,0x200cece0,400);
      FUN_0c292374(*(undefined4 *)(iVar1 + 0x14));
      func_0x0c46afcc(0x200cecc0,iVar1,0x20);
    }
    else {
      func_0x0c06b0e8(6,0x2c6c6a31,0x2c6c66f7,0x2c6c9810);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}


