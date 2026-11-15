//  @ 0xc091308  (thumb)

void FUN_0c091308(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_60 [52];
  
  FUN_0c0903b8();
  uRam200b8c08 = uRam200b8bb4;
  uRam200b8c0c = uRam200b8bb4;
  func_0x0c49f81c(0x200b8bf4,0);
  func_0x0c49f168();
  uRam200b8c08 = uRam200b8bb4;
  uRam200b8c0c = uRam200b8bb4;
  func_0x0c4a1d46(auStack_60);
  func_0x0c4a1d68((float)(longlong)param_2,(float)(longlong)param_3,auStack_60);
  func_0x0c4a1da8(param_1,param_1,auStack_60);
  func_0x0c4a1dfc((float)(longlong)(int)(param_4 % 0x168),auStack_60);
  iVar1 = 0;
  iVar2 = 0x20098248;
  puVar3 = (undefined4 *)0x2c625db4;
  do {
    iVar1 = iVar1 + 1;
    func_0x0c4a07c0(0x200b8bf4,iVar2,0x1900,auStack_60,1,*puVar3);
    iVar2 = iVar2 + 0x48;
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0xef);
  func_0x0c49f168();
  FUN_0c0911cc();
  return;
}


