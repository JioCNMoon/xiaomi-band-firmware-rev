// system_media_onDestroy @ 0xc5ba42d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_media_onDestroy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  iVar2 = func_0x0c5b4ca8();
  if (iVar2 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c5ba4d0,_DAT_0c5ba4c8,iVar2);
    return;
  }
  func_0x0c596e18(&uStack_38,0,0x20);
  uStack_38 = 4;
  uStack_37 = (undefined1)param_1;
  uStack_34 = func_0x0ca4fa14(0);
  uStack_2c = 0;
  uStack_30 = param_2;
  uStack_20 = param_3;
  func_0x0ca4ef40(6,0,_DAT_0c5ba4c4,_DAT_0c5ba4c8,uStack_38,param_1,param_2);
  uVar1 = *(ushort *)(_DAT_0c5ba4cc + 4);
  uVar3 = func_0x0c287554(iVar2,&uStack_38,(uint)uVar1);
  if (uVar3 != uVar1) {
    puVar4 = (undefined4 *)func_0x0ca40254();
    func_0x0ca4ef40(3,0,_DAT_0c5ba4d4,_DAT_0c5ba4c8,*puVar4,param_1,param_2);
  }
  return;
}


