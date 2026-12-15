// page_phone_pair @ 0xc724495  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_phone_pair(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  
  uVar1 = _DAT_0c72455c;
  func_0x0ca4ef40(6,0,_DAT_0c724564,_DAT_0c724560,_DAT_0c72455c);
  iVar2 = func_0x0ca284b8(_DAT_0c724568,0x443);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)func_0x0ca40254();
    func_0x0ca4ef40(6,0,_DAT_0c72457c,_DAT_0c724560,uVar1,iVar2,*puVar4);
    return;
  }
  auStack_24[0] = 0xe;
  uStack_20 = 0;
  iVar3 = func_0x0ca27b7c(iVar2,0xe08,auStack_24);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)func_0x0ca40254();
    func_0x0ca4ef40(6,0,_DAT_0c724584,_DAT_0c724560,uVar1,iVar3,*puVar4);
    func_0x0ca2661c(iVar2);
    return;
  }
  func_0x0ca2661c(iVar2);
  uVar5 = uStack_20;
  func_0x0ca4ef40(6,0,_DAT_0c72456c,_DAT_0c724560,uVar1,uStack_20);
  iVar2 = func_0x0ca46f2c(_DAT_0c724574,_DAT_0c724570);
  if (iVar2 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c724580,_DAT_0c724560,uVar1,uVar5);
  }
  else {
    func_0x0ca47ba0(iVar2,_DAT_0c724578,uStack_20);
    func_0x0ca47014(iVar2);
  }
  return;
}


