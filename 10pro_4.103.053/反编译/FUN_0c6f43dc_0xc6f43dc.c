// FUN_0c6f43dc @ 0xc6f43dc  (thumb)

undefined4 FUN_0c6f43dc(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam20109ae8 != 0) && (*(int *)(iRam20109ae8 + 8) != 0)) {
    func_0x0c5972e8();
    iVar1 = iRam20109ae8;
    uVar2 = *(undefined4 *)(iRam20109ae8 + 8);
    *(undefined4 *)(iRam20109ae8 + 0x10) = 0;
    *(undefined1 *)(iVar1 + 0x25) = 0;
    FUN_0c6f1e64(uVar2);
  }
  return 1;
}


