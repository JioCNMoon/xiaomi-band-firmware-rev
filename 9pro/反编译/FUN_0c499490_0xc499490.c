// FUN_0c499490 @ 0xc499490  (thumb)

undefined4 FUN_0c499490(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (cRam200e3164 == '\0') {
    if ((bRam200e3160 & 6) == 2) {
      if (cRam200e3162 == '\x02') {
        param_2 = param_2 >> 1;
        for (iVar2 = 0; (int)param_2 >> 1 != iVar2; iVar2 = iVar2 + 1) {
          *(undefined2 *)(param_1 + iVar2 * 2) = *(undefined2 *)(param_1 + iVar2 * 4);
        }
      }
      iVar2 = iRam200e3148;
      if (iRam200e3148 != 0) {
        iVar1 = FUN_0c499180(iRam200e3148);
        if (iVar1 != 0) {
          FUN_0c499118(iVar2,uRam200e3168,param_2);
        }
        iVar2 = FUN_0c4990b0(iVar2,param_1,param_2);
        if (0 < iVar2) {
          FUN_0c03caf8(0x200e314c);
          return 0;
        }
      }
      uVar4 = 0x20c;
      uVar3 = 0x2c7a1bd3;
    }
    else {
      uVar4 = 0x202;
      uVar3 = 0x2c7a1bab;
    }
    FUN_0c06b0e8(1,uVar3,0x2c7a1e1c,uVar4,param_4);
  }
  else {
    FUN_0c06b0e8(1,0x2c7a1b86,cRam200e3164,param_4,param_4);
    cRam200e3164 = cRam200e3164 + -1;
  }
  return 0;
}


