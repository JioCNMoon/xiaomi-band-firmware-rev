// FUN_0c36aa70 @ 0xc36aa70  (thumb)

undefined4 FUN_0c36aa70(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (param_2 < 4) {
    uVar6 = 0xfffffffa;
  }
  else {
    uVar2 = FUN_0ca4803c(param_3[2]);
    uVar3 = FUN_0ca4803c(param_3[3]);
    iVar4 = FUN_0c347cb4(param_3[1],auStack_3c);
    if (-1 < iVar4) {
      iVar5 = FUN_0ca4803c(*param_3);
      iVar4 = iRam20102f74;
      if (((iVar5 != 2) && (iVar4 = iRam20102f70, iVar5 != 3)) && (iVar4 = iRam20102f78, iVar5 != 1)
         ) {
        FUN_0ca4ef40(6,0,0x2cc034ec,iVar5);
        return 0xfffffffc;
      }
      piVar1 = piRam200d3f60;
      if (iVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2cc03510,iVar5);
        return 0xfffffff7;
      }
      for (; piVar1 != (int *)0x200d3f60; piVar1 = (int *)*piVar1) {
        iVar5 = FUN_0c347bf4(piVar1 + 2,auStack_3c);
        if (iVar5 == 0) {
          if (piVar1 != (int *)0x0) {
            iVar4 = FUN_0c34f9ac(iVar4,auStack_3c,uVar2,uVar3);
            if (iVar4 != 0) {
              return 0xfffffff7;
            }
            return 0;
          }
          break;
        }
      }
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c347c04(auStack_3c,&uStack_34);
      FUN_0ca4ef40(6,0,0x2cc03498,&uStack_34);
    }
    uVar6 = 0xfffffffb;
  }
  return uVar6;
}


