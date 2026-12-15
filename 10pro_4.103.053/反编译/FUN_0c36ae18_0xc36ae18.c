// FUN_0c36ae18 @ 0xc36ae18  (thumb)

undefined4 FUN_0c36ae18(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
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
    iVar2 = FUN_0c347cb4(param_3[1],auStack_34);
    if (-1 < iVar2) {
      iVar3 = FUN_0ca4803c(*param_3);
      iVar2 = iRam20102f74;
      if (((iVar3 != 2) && (iVar2 = iRam20102f70, iVar3 != 3)) && (iVar2 = iRam20102f78, iVar3 != 1)
         ) {
        FUN_0ca4ef40(6,0,0x2cc034ec,iVar3);
        return 0xfffffffc;
      }
      piVar1 = piRam200d3f60;
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cc03510,iVar3);
        return 0xfffffff7;
      }
      for (; piVar1 != (int *)0x200d3f60; piVar1 = (int *)*piVar1) {
        iVar3 = FUN_0c347bf4(piVar1 + 2,auStack_34);
        if (iVar3 == 0) {
          if (piVar1 != (int *)0x0) {
            iVar2 = FUN_0c34f608(iVar2,auStack_34);
            if (iVar2 != 0) {
              return 0xfffffff7;
            }
            return 0;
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


