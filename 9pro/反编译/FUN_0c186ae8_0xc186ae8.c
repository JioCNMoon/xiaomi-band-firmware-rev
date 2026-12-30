// FUN_0c186ae8 @ 0xc186ae8  (thumb)

undefined4 FUN_0c186ae8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int iVar4;
  uint unaff_r7;
  
  if (unaff_r7 < param_4) {
LAB_0c186aee:
    uVar1 = FUN_0c17f318();
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    iVar2 = FUN_0c185f60();
    if (iVar2 == 0) {
      while( true ) {
        uVar1 = 0;
        if (*(char *)unaff_r4[6] != '|') break;
        unaff_r4[6] = (int)((char *)unaff_r4[6] + 1);
        iVar3 = unaff_r4[1];
        iVar2 = FUN_0c17d84c();
        if (iVar2 != 0) goto LAB_0c186aee;
        *(undefined1 *)(*unaff_r4 + iVar4) = 9;
        *(int *)(*unaff_r4 + iVar4 + 1) = (iVar3 - iVar4) + 5;
        iVar2 = FUN_0c17fa78();
        iVar3 = FUN_0c185f60();
        if (iVar3 != 0) goto LAB_0c186b2a;
        *(int *)(*unaff_r4 + iVar2) = (unaff_r4[1] + -4) - iVar2;
      }
    }
    else {
LAB_0c186b2a:
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


