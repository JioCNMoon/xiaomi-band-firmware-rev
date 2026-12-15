// FUN_0c1e3d72 @ 0xc1e3d72  (thumb)

void FUN_0c1e3d72(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [44];
  
  uStack_48 = in_r3;
  iVar1 = FUN_0c200e78(0x2cbcec18,&iStack_44);
  if ((iVar1 == 0) && (iStack_44 != 0)) {
    iVar1 = FUN_0ca21698(2,2,0);
    if (-1 < iVar1) {
      func_0x0c596e18(auStack_40,0,0x28);
      FUN_0ca4ecfc(auStack_40,0x2cbcec18,0x10);
      iVar2 = FUN_0ca27b7c(iVar1,0x716,auStack_40);
      if (iVar2 < 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cbcec4c,0x2cbcb8a4,0x2cbcec48,0x2cd78ef4,*puVar3);
      }
      FUN_0ca2661c(iVar1);
      FUN_0c200f24(0x2cbcec18,&uStack_48);
      return;
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbcec20,0x2cbcb8a4,0x2cbcec48,0x2cd78ef4,*puVar3);
  }
  return;
}


