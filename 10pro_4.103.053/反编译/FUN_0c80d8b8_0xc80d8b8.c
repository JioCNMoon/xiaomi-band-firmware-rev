// FUN_0c80d8b8 @ 0xc80d8b8  (thumb)

void FUN_0c80d8b8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  
  if (param_3 == 0) {
    uVar1 = *(undefined2 *)(param_4 + 0x14);
  }
  else {
    uVar1 = *(undefined2 *)(param_4 + 0x16);
  }
  uVar2 = FUN_0ca41990(0x2ccabf38,0x2ccabf2c,uVar1);
  FUN_0ca46938(auStack_28,0x10,uVar2,uVar1);
  FUN_0c90cda8(param_2);
  FUN_0c5f7534(param_2,0,*(undefined4 *)(param_4 + param_3 * 4 + 0xc),auStack_28,0,1);
  iVar3 = FUN_0c5f77ac(param_2);
  if (iVar3 != 0) {
    func_0x0c595b38(iVar3,0,0);
  }
  func_0x0c5964a8(param_2,&UNK_0c80dfa1);
  func_0x0c595e50(param_2,&UNK_0c80dfa1,7,param_4 | param_3);
  return;
}


