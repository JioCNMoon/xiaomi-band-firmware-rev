// FUN_0c562d1a @ 0xc562d1a  (thumb)

void FUN_0c562d1a(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uStack_11c;
  undefined1 auStack_118 [260];
  
  uStack_11c = param_4;
  iVar1 = FUN_0c92a488(param_1,&uStack_11c);
  if ((iVar1 == 0) && ((char)uStack_11c == '\0')) {
    if (*(char *)(param_1 + 0x11) == '\0') {
      func_0x0c596e18(auStack_118,0,0x100);
      FUN_0c562698(param_1,auStack_118);
      iVar1 = FUN_0ca46c70(auStack_118);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc30098,0x2cc2ff14,*puVar2,uStack_11c._1_1_);
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3007c,0x2cc2ff14,iVar1,(char)uStack_11c);
  return;
}


