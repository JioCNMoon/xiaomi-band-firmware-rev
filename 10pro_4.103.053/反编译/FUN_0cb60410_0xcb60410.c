// FUN_0cb60410 @ 0xcb60410  (thumb)

undefined4
FUN_0cb60410(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0cbb5f88(iRam2014f4e4);
  iVar2 = iRam2014f4f0;
  do {
    if (iVar2 == 0) {
      FUN_0cbb5fa0(iRam2014f4e4);
      uVar3 = 0;
LAB_0cb6045a:
      FUN_0cbb5f4c(uVar3);
      if (iRam2014f4e4 == 0) {
        FUN_0cb5f1e4(0x2cd1d3c8,param_2,param_4,param_6);
      }
      else {
        FUN_0cbb5f88();
        puVar1 = (undefined4 *)FUN_0cb5fbec(0x18);
        FUN_0cb5fc0c(0x2014f4f0,puVar1);
        puVar1[2] = param_5;
        puVar1[1] = param_2;
        *puVar1 = param_8;
        *(char *)(puVar1 + 5) = (char)param_4;
        puVar1[3] = param_6;
        iVar2 = FUN_0cbb60c0(param_3);
        puVar1[4] = iVar2;
        if (iVar2 != 0) {
          FUN_0cbb5fa0(iRam2014f4e4);
          return puVar1[4];
        }
        FUN_0cb5fd00(0x2014f4f0,puVar1);
        FUN_0cbb5f4c(puVar1 + -2);
        FUN_0cbb5fa0(iRam2014f4e4);
      }
      return 0;
    }
    if (param_1 == *(int *)(iVar2 + 0x10)) {
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      FUN_0cb5fd00(0x2014f4f0,iVar2);
      FUN_0cbb5fa0(iRam2014f4e4);
      FUN_0cbb616c(*(undefined4 *)(iVar2 + 0x10));
      FUN_0cbb5f4c(iVar2 + -8);
      goto LAB_0cb6045a;
    }
    iVar2 = *(int *)(iVar2 + -8);
  } while( true );
}


