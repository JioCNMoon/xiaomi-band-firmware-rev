// FUN_0c1f1908 @ 0xc1f1908  (thumb)

undefined4 FUN_0c1f1908(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x800000008;
  uStack_1c = 0;
  uStack_20 = 0;
  iVar1 = FUN_0ca1d280(0x2cbd2e1c,0x407,0x180,&uStack_28);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd2e34,0x2cbcb8a4,0x2cbd2cf0,0x2cd7baa4,0x2cbd2e1c,iVar1,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c279398(param_1,0x200fea7c,iVar1);
    iRam200fea7c = iVar1;
    FUN_0c279504(0x200fea7c,1,0xc1f163d);
    uVar2 = 0;
  }
  return uVar2;
}


