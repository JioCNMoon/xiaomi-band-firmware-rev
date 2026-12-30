// FUN_0c9e7578 @ 0xc9e7578  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c9e7578(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (undefined4 *)FUN_0c60c160();
  iVar2 = FUN_0c609928(param_1,2,0);
  if (iVar2 != 0) {
    if (iVar2 == 0x5a) {
      func_0x0ca00d68(*puVar1,1);
      return 0;
    }
    if (iVar2 == 0xb4) {
      func_0x0ca00d68(*puVar1,2);
      return 0;
    }
    if (iVar2 != 0x10e) {
      uVar3 = FUN_0c60b8d8(param_1,2,0x2ccb96e0);
      return uVar3;
    }
    iVar2 = 3;
  }
  func_0x0ca00d68(*puVar1,iVar2);
  return 0;
}


