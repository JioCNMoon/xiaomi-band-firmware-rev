// FUN_0cb37d20 @ 0xcb37d20  (thumb)

undefined4 FUN_0cb37d20(int param_1,undefined4 param_2,undefined1 *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  
  uVar1 = FUN_0cb38c0c();
  FUN_0c61c290(0x2cd1c978,0x2cd1c6c8,0x2ce99390,0x92,uVar1);
  iVar2 = FUN_0cb38c0c(param_1 + 4);
  FUN_0c61c290(0x2cd1c9b4,0x2cd1c6c8,0x2ce99390,0x97,iVar2);
  puVar6 = param_3 + 1;
  *param_3 = (char)iVar2;
  func_0x0cbbb388(puVar6,param_1 + 8,iVar2);
  iVar5 = param_1 + 8 + iVar2;
  iVar3 = FUN_0cb38c0c(iVar5);
  FUN_0c61c290(0x2cd1c9f4,0x2cd1c6c8,0x2ce99390,0xa0,iVar3);
  iVar5 = iVar5 + 4;
  puVar6[iVar2] = (char)iVar3;
  puVar6 = puVar6 + iVar2 + 1;
  func_0x0cbbb388(puVar6,iVar5,iVar3);
  iVar5 = iVar5 + iVar3;
  iVar4 = FUN_0cb38c0c(iVar5);
  FUN_0c61c290(0x2cd1ca38,0x2cd1c6c8,0x2ce99390,0xa9,iVar4);
  puVar6[iVar3] = (char)iVar4;
  func_0x0cbbb388(puVar6 + iVar3 + 1,iVar5 + 4,iVar4);
  *param_4 = iVar2 + iVar3 + iVar4 + 3;
  return 0;
}


