// else @ 0xc925a87  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void else(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  *(undefined1 *)(param_3 + 0x120) = param_4;
  iVar1 = func_0x0c925c80();
  uVar2 = *(undefined4 *)(iVar1 + 0x30);
  func_0x0ca4ef40(6,0,_DAT_0c925af8,_DAT_0c925ae4);
  iVar1 = *(int *)(unaff_r4 + 0x78);
  if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
    func_0x0ca4ef40(4,0,_DAT_0c925b00,_DAT_0c925ae4);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x24))(uVar2,iVar1 + 0x50,iVar1 + 0x118);
    if (iVar1 != 0) {
      func_0x0ca4ef40(4,0,_DAT_0c925afc,_DAT_0c925ae4);
      return;
    }
  }
  return;
}


