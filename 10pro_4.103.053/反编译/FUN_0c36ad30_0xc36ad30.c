// FUN_0c36ad30 @ 0xc36ad30  (thumb)

undefined4 FUN_0c36ad30(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_2 < 2) {
    uVar4 = 0xfffffffa;
  }
  else {
    iVar2 = FUN_0c347cb4(*param_3,auStack_34);
    piVar1 = piRam200d3f60;
    if (-1 < iVar2) {
      for (; piVar1 != (int *)0x200d3f60; piVar1 = (int *)*piVar1) {
        iVar2 = FUN_0c347bf4(piVar1 + 2,auStack_34);
        if (iVar2 == 0) {
          if (piVar1 != (int *)0x0) {
            uVar3 = FUN_0ca4803c(param_3[1]);
            if (100 < uVar3) {
              FUN_0ca4ef40(6,0,0x2cc03780);
              return 0xfffffffc;
            }
            if (iRam20102f74 == 0) {
              FUN_0ca4ef40(6,0,0x2cc037a4);
            }
            else {
              uRam200d3c64 = (undefined1)uVar3;
              iVar2 = FUN_0c34f7e8(iRam20102f74,2,0x200d3c64,1);
              if ((iVar2 == 0) &&
                 (iVar2 = FUN_0c34f8a0(iRam20102f74,auStack_34,2,0x200d3c64,1), iVar2 == 0)) {
                return 0;
              }
            }
            return 0xfffffff7;
          }
          break;
        }
      }
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c347c04(auStack_34,&uStack_2c);
      FUN_0ca4ef40(6,0,0x2cc03498,&uStack_2c);
    }
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}


