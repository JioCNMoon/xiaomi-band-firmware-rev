// FUN_0c36a6fc @ 0xc36a6fc  (thumb)

undefined4 FUN_0c36a6fc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_2 < 2) {
    uVar5 = 0xfffffffa;
  }
  else {
    iVar3 = FUN_0c347cb4(*param_3,auStack_34);
    piVar1 = piRam200d3f60;
    if (-1 < iVar3) {
      for (; piVar1 != (int *)0x200d3f60; piVar1 = (int *)*piVar1) {
        iVar4 = FUN_0c347bf4(piVar1 + 2,auStack_34);
        iVar3 = iRam20102f70;
        if (iVar4 == 0) {
          if (piVar1 != (int *)0x0) {
            if (iRam20102f70 == 0) {
              FUN_0ca4ef40(6,0,0x2cc034c0);
            }
            else {
              uVar5 = param_3[1];
              uVar2 = func_0x0c5975d8(uVar5);
              iVar3 = FUN_0c34f8a0(iVar3,auStack_34,2,uVar5,uVar2);
              if (iVar3 == 0) {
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
    uVar5 = 0xfffffffb;
  }
  return uVar5;
}


