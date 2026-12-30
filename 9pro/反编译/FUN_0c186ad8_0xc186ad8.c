// FUN_0c186ad8 @ 0xc186ad8  (thumb)

undefined4 FUN_0c186ad8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (&stack0xffffffe0 < *(undefined1 **)(*(int *)(param_1[0x10] + 0x18) + 0x78)) {
    uVar2 = 0x2c64aa67;
LAB_0c186aee:
    uVar2 = FUN_0c17f318(param_1,uVar2);
  }
  else {
    iVar4 = param_1[1];
    iVar1 = FUN_0c185f60();
    if (iVar1 == 0) {
      while( true ) {
        uVar2 = 0;
        if (*(char *)param_1[6] != '|') break;
        param_1[6] = (int)((char *)param_1[6] + 1);
        iVar3 = param_1[1];
        iVar1 = FUN_0c17d84c(param_1,iVar4,5);
        if (iVar1 != 0) {
          uVar2 = 0x2c67df9c;
          goto LAB_0c186aee;
        }
        *(undefined1 *)(*param_1 + iVar4) = 9;
        *(int *)(*param_1 + iVar4 + 1) = (iVar3 - iVar4) + 5;
        iVar1 = FUN_0c17fa78(param_1,7,0);
        iVar3 = FUN_0c185f60(param_1,param_2);
        if (iVar3 != 0) goto LAB_0c186b2a;
        *(int *)(*param_1 + iVar1) = (param_1[1] + -4) - iVar1;
      }
    }
    else {
LAB_0c186b2a:
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


