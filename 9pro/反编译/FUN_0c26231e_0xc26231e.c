//  @ 0xc26231e  (thumb)

void FUN_0c26231e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_64;
  undefined1 auStack_60 [64];
  
  iVar1 = FUN_unresolved(param_1,&UNK_0c2df901,0x1a);
  iVar2 = FUN_unresolved(param_1,&UNK_0c2df901,0x1b);
  puVar3 = (undefined4 *)FUN_0c26228c(param_1);
  if (puVar3 != (undefined4 *)0x0) {
    if ((iVar1 != 0) || (iVar2 != 0)) {
      iVar1 = FUN_0c260900(puVar3,*puVar3,9);
      func_0x0c06b0e8(6,0x2c6b54e0,0x2c6bf31a,0x2c6b6fe8,iVar1);
      if (iVar1 != 0) {
        uStack_64 = 0;
        func_0x0c4349c0(auStack_60,0,0x3c);
        func_0x0c2623d0(param_1,puVar3,&uStack_64,0x40);
        func_0x0c068350(param_2,param_3,0x2c6b54fc,iVar1,&uStack_64);
        return;
      }
    }
    func_0x0c2623d0(param_1,puVar3,param_2,param_3);
  }
  return;
}


