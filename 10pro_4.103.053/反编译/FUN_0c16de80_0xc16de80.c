// FUN_0c16de80 @ 0xc16de80  (thumb)

undefined4 FUN_0c16de80(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_28;
  undefined1 auStack_24 [16];
  
  iVar1 = FUN_0c174da0(auStack_24,param_3,5);
  if (iVar1 == 0) {
    iVar1 = FUN_0c175150(auStack_24,param_2,0xc,&iStack_28);
    if ((iVar1 == 0) && (iStack_28 == 0xc)) {
      iVar1 = FUN_0c175150(auStack_24,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0xc)
                           ,&iStack_28);
      if ((iVar1 == 0) && (*(int *)(param_2 + 0xc) == iStack_28)) {
        FUN_0c174f24(auStack_24);
        return 1;
      }
      uVar2 = 0x4e;
      uVar3 = 0x2cbdf12c;
    }
    else {
      uVar2 = 0x47;
      uVar3 = 0x2cbdf108;
    }
    FUN_0c175ce8(3,0x2cbdf0a4,uVar2,0x2cd85db8,uVar3,iVar1,iStack_28);
    FUN_0c174f24(auStack_24);
  }
  else {
    FUN_0c175ce8(3,0x2cbdf0a4,0x40,0x2cd85db8,0x2cbdf0e8,param_3,iVar1);
  }
  return 0;
}


