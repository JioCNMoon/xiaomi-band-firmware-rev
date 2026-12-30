// __optsArr__ @ 0xc23594c  (thumb)

undefined4 __optsArr__(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (iRam200c90dc < 10) {
    iVar4 = *(int *)(iRam200c917c + 4);
    iVar3 = iRam200c917c;
    while (iVar1 = iVar4, iVar3 != 0x200c9178) {
      iVar3 = func_0x0c434c78(param_1,iVar3 + -0x68);
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
    iVar3 = FUN_0c23590c(param_1);
    if (iVar3 == 0) {
      FUN_0c06b0e8(6,0x2c6a3c17,0x2c6a2d1d,0x2c6a4420,param_4);
      uVar2 = 0xffffffed;
    }
    else {
      iVar4 = 0;
      piVar5 = (int *)0x200c914c;
      do {
        piVar5 = piVar5 + 1;
        if (*piVar5 != 0xaa) {
          *(undefined4 *)(iVar4 * 4 + 0x200c9150) = 0xaa;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *(int *)(iVar3 + 100) = iVar4;
      *(int *)(iVar3 + 0x68) = iRam200c9178;
      *(undefined4 *)(iVar3 + 0x6c) = 0x200c9178;
      *(int *)(iRam200c9178 + 4) = iVar3 + 0x68;
      iRam200c90dc = iRam200c90dc + 1;
      iRam200c9178 = iVar3 + 0x68;
      weatherCurrentWindSpeed(0x2c68a7c3,0x2c68a7a6,0x200c90dc,4);
      FUN_0c22ecc4(*(undefined4 *)(iVar3 + 100));
      weatherCurrentWindSpeed(0x2c68a7c3,0x200c90e0,iVar3,0x70);
      uVar2 = 0;
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c6a3bf8,0x2c6a2d1d,0x2c6a42fd,param_4);
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}


