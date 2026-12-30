// FUN_0c328a24 @ 0xc328a24  (thumb)

undefined2
FUN_0c328a24(undefined4 param_1,undefined4 param_2,ushort param_3,int param_4,undefined2 *param_5,
            undefined4 param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  
  iVar4 = param_4;
  puVar3 = (undefined2 *)FUN_0c30e954(param_4 + 6);
  uVar1 = *param_5;
  *puVar3 = uVar1;
  uVar2 = param_5[1];
  if (param_4 == 0x10) {
    param_3 = param_3 | 8;
  }
  puVar3[2] = uVar2;
  puVar3[1] = param_3 | puVar3[1] & 0xfff0;
  func_0x0c4349f0(puVar3 + 3,param_6,param_4,uVar1,iVar4);
  FUN_0c327780(param_1,puVar3,param_2,1);
  return uVar2;
}


