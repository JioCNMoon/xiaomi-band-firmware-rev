// FUN_0c4b0770 @ 0xc4b0770  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b0770(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c8210();
  if (((iVar1 == 7) && (iRam201134dc != 0)) && (iRam201134e0 != 0)) {
    func_0x0c4c8960(iRam201134e0,1);
    func_0x0c4c8960(uRam201134d8,1);
    func_0x0c4c91b0(iRam201134dc,1);
    uVar2 = defineProperties(iRam201134dc,0x200d3e80);
    func_0x0c4c8980(auStack_34,0,0x24);
    uStack_24 = _FUN_0c4b080c;
    puStack_38 = &UNK_0c570e19;
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0x90000);
    uVar3 = FUN_0c125c38(0x2cbaee84);
    FUN_0c40a130(uVar2,5,0,uVar3,0,&puStack_38,2);
    return;
  }
  return;
}


