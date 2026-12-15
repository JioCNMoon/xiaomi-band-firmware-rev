// FUN_0c6e32bc @ 0xc6e32bc  (thumb)

undefined4 FUN_0c6e32bc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam201098c8;
  if (((iRam201098c8 != 0) && (param_1 != 0)) && (iVar1 = ps_record_2(1,0x14), iVar1 != 0)) {
    *(int *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
    iVar2 = FUN_0c281174(iVar2 + 0x44,iVar1);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0ca57f88(iVar1);
  }
  return 0xffffffff;
}


