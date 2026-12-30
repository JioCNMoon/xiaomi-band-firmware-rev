// FUN_0c3db68c @ 0xc3db68c  (thumb)

void FUN_0c3db68c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = 0;
  uStack00000000 = param_3;
  FUN_0c099a74(param_1,&UNK_0c45ccd5,500,0);
  iVar1 = FUN_0c1d7f7a(0x200a406c);
  for (iVar2 = iRam200a4074; (10 < iVar1 && (iVar2 != 0)); iVar2 = *(int *)(iVar2 + iRam200a406c)) {
    iVar1 = iVar1 + -1;
    FUN_0c468998(**(undefined4 **)(iVar2 + 4),(*(undefined4 **)(iVar2 + 4))[1]);
  }
  return;
}


