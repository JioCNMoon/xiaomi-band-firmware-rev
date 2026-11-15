//  @ 0xc350568  (thumb)

undefined2 FUN_0c350568(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 auStack_24 [12];
  
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_24,param_2,uVar2);
  iVar3 = FUN_0c34ccd2(param_1 + 0x4c,auStack_24);
  func_0x0c0761d8(auStack_24);
  if (iVar3 == 0) {
    FUN_0c350268(param_1,param_2,0,0,0);
    uVar2 = func_0x0c434888(param_2);
    func_0x0c0781a8(auStack_24,param_2,uVar2);
    puVar4 = (undefined2 *)FUN_0c34ffa2(param_1 + 0x4c,auStack_24);
    uVar1 = *puVar4;
    func_0x0c0761d8(auStack_24);
  }
  else {
    uVar1 = *(undefined2 *)(iVar3 + 0x14);
  }
  return uVar1;
}


