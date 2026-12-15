// FUN_0c3728a4 @ 0xc3728a4  (thumb)

undefined4 FUN_0c3728a4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  
  uStack_20 = *(undefined4 *)(param_2 + 0x10);
  uStack_28 = *(undefined4 *)(param_2 + 8);
  uStack_24 = *(undefined4 *)(param_2 + 0xc);
  auStack_1c[0] = 0;
  iVar1 = FUN_0c36f068(6,5,0xa8,auStack_1c);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c3751c0(iVar1 + 0x10,&uStack_28,param_2 + 0x14);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_0c372660();
    FUN_0c36ed18(uVar2,iVar1,param_1);
    FUN_0c36f0a4(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


