// FUN_0c372834 @ 0xc372834  (thumb)

undefined4 FUN_0c372834(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = *(undefined4 *)(param_2 + 0x10);
  uStack_28 = *(undefined4 *)(param_2 + 8);
  uStack_24 = *(undefined4 *)(param_2 + 0xc);
  FUN_0c376c54();
  iVar1 = FUN_0c3752f8(&uStack_28);
  iVar2 = FUN_0c36f068(6,6,iVar1 * 0xa4 + 4);
  if (iVar2 == 0) {
    FUN_0c376c84();
    uVar3 = 0xffffffff;
  }
  else {
    *(short *)(iVar2 + 0xc) = (short)iVar1;
    if (iVar1 != 0) {
      FUN_0c375368(iVar2 + 0x10,&uStack_28);
    }
    FUN_0c376c84();
    uVar3 = FUN_0c372660();
    FUN_0c36ed18(uVar3,iVar2,param_1);
    FUN_0c36f0a4(iVar2);
    uVar3 = 0;
  }
  return uVar3;
}


