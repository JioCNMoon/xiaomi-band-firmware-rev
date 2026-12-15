// FUN_0cb2fd58 @ 0xcb2fd58  (thumb)

undefined4 FUN_0cb2fd58(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_420 [1028];
  
  iVar3 = *param_3;
  uVar2 = 0;
  do {
    if ((uint)param_3[1] <= uVar2) {
LAB_0cb2fd90:
      param_3[1] = uVar2;
      return 1;
    }
    iVar1 = FUN_0ca93a68(param_2 + 0xc0,iVar3 + uVar2,param_3[1] - uVar2);
    if (iVar1 < 0) {
      if ((iVar1 != -0x6900) && (iVar1 != -0x6880)) {
        FUN_0ca80d48(iVar1,auStack_420,0x400);
        FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18a7c,-iVar1,auStack_420);
        return 0;
      }
      goto LAB_0cb2fd90;
    }
    uVar2 = uVar2 + iVar1;
  } while( true );
}


