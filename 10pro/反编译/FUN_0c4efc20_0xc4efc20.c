// FUN_0c4efc20 @ 0xc4efc20  (thumb)

undefined4 FUN_0c4efc20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2,param_4);
  uVar1 = FUN_0c513a24(param_1);
  puVar4 = *(undefined4 **)(param_2 + 0xc);
  uVar2 = FUN_0c4ce424(*puVar4,0x50);
  iVar3 = FUN_0c4ba2a4();
  if ((iVar3 == 0) || (iVar3 = FUN_0c513a9c(uVar1,puVar4[2]), iVar3 == 0)) {
    FUN_0c513a40(uVar1,uVar2);
  }
  FUN_0c513bf0(uVar1,0x40);
  FUN_0c513c94(uVar1,*(undefined2 *)(param_2 + 0x18));
  FUN_0c513c50(uVar1,0x78);
  FUN_0c513c70(uVar1,0xc);
  func_0x0c4c9188(uVar1,2,0,0x26);
  return param_1;
}


