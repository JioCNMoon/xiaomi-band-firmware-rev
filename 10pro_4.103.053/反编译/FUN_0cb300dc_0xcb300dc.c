// FUN_0cb300dc @ 0xcb300dc  (thumb)

undefined4 FUN_0cb300dc(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_3c;
  undefined1 auStack_38 [32];
  
  func_0x0cbbb510(auStack_38,0,0x20);
  iStack_3c = 0x20;
  iVar1 = FUN_0c61c1d8(0x41);
  func_0x0cbbb510(iVar1,0,iStack_3c * 2 + 1);
  iVar2 = FUN_0cb2e720(param_1,param_2,auStack_38,&iStack_3c);
  if (iVar2 == 0) {
    FUN_0cb2a044(auStack_38,iVar1,iStack_3c);
    if ((param_3 != (int *)0x0) && (param_4 != (int *)0x0)) {
      *param_3 = iVar1;
      *param_4 = iStack_3c << 1;
    }
    FUN_0cb2f1b4(0,0,0x2cc2d2a0,0x2cd18b98);
    uVar3 = 0;
  }
  else {
    FUN_0cb2f1b4(0,4,0x2cc2d2a0,0x2cd18b8c);
    if (iVar1 != 0) {
      FUN_0c61c250(iVar1);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


