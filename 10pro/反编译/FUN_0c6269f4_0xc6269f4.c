// FUN_0c6269f4 @ 0xc6269f4  (thumb)

undefined4 FUN_0c6269f4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c6090a4();
  if (iVar1 < 1) {
    FUN_0c60b8d8(param_1,1,0x2cc04afc);
  }
  else if (iVar1 != 1) {
    iVar3 = 2;
    iVar4 = 1;
    do {
      iVar2 = FUN_0c609788(param_1,iVar3,iVar4,1);
      if (iVar2 != 0) {
        iVar4 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
    goto LAB_0c626a24;
  }
  iVar4 = 1;
LAB_0c626a24:
  FUN_0c609338(param_1,iVar4);
  return 1;
}


