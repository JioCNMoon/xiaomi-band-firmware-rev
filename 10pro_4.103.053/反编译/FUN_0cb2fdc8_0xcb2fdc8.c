// FUN_0cb2fdc8 @ 0xcb2fdc8  (thumb)

undefined4 FUN_0cb2fdc8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_420 [1028];
  
  iVar3 = *param_3;
  uVar2 = 0;
  do {
    if ((uint)param_3[1] <= uVar2) {
LAB_0cb2fdea:
      param_3[1] = uVar2;
      return 1;
    }
    iVar1 = FUN_0ca93790(param_2 + 0xc0,iVar3 + uVar2,param_3[1] - uVar2);
    if (iVar1 < 0) {
      if ((iVar1 != -0x6900) && (iVar1 != -0x6880)) {
        FUN_0ca80d48(iVar1,auStack_420,0x400);
        FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18a9c,-iVar1,auStack_420);
        param_3[1] = uVar2;
        return 0;
      }
      goto LAB_0cb2fdea;
    }
    if (iVar1 == 0) {
      FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18ab8);
      param_3[1] = uVar2;
      return 0;
    }
    uVar2 = uVar2 + iVar1;
  } while( true );
}


