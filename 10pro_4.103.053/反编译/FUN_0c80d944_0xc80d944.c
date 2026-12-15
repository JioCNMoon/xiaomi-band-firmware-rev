// FUN_0c80d944 @ 0xc80d944  (thumb)

undefined4 FUN_0c80d944(undefined4 param_1,uint param_2,uint param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  
  uVar2 = FUN_0c5f6ed4();
  func_0x0c596248(uVar2,0x148,0x72);
  FUN_0c90cda8(uVar2);
  if (param_2 == 0) {
    uVar1 = *(undefined2 *)(param_3 + 0x14);
  }
  else {
    uVar1 = *(undefined2 *)(param_3 + 0x16);
  }
  uVar3 = FUN_0ca41990(0x2ccabf38,0x2ccabf2c,uVar1);
  FUN_0ca46938(auStack_28,0x10,uVar3,uVar1);
  FUN_0c5f6f20(uVar2,0,*(undefined4 *)(param_3 + param_2 * 4 + 0xc),auStack_28,0,1,0);
  iVar4 = FUN_0c5f77ac(uVar2);
  if (iVar4 != 0) {
    func_0x0c595b38(iVar4,0,0);
  }
  func_0x0c595e50(uVar2,&UNK_0c80dfa1,7,param_3 | param_2);
  return uVar2;
}


