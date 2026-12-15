// FUN_0cbb3e68 @ 0xcbb3e68  (thumb)

void FUN_0cbb3e68(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0cbb5f3c(param_4 + 0x10);
  func_0x0cbbb510(iVar1,0,param_4 + 0x10);
  *(undefined1 *)(iVar1 + 10) = 0x14;
  *(undefined1 *)(iVar1 + 8) = 1;
  *(undefined1 *)(iVar1 + 0xc) = param_2;
  func_0x0cbbb388(iVar1 + 0xd,param_3,param_4);
  *(short *)(iVar1 + 6) = (short)param_4;
  puVar2 = (undefined4 *)FUN_0cbb5f3c(8);
  *puVar2 = param_1;
  puVar2[1] = iVar1;
  FUN_0cb609e4(uRam2014fb30,&UNK_0cbb0941,&UNK_0cbb0941,puVar2,7);
  return;
}


