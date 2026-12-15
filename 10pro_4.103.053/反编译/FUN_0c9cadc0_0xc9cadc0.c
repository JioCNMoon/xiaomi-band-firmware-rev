// FUN_0c9cadc0 @ 0xc9cadc0  (thumb)

int * FUN_0c9cadc0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [16];
  uint auStack_2c [4];
  undefined4 uStack_1c;
  int iStack_18;
  
  func_0x0cbbb510(auStack_2c,0,0x1c);
  iVar1 = FUN_0ca58054(0x1c);
  param_1[4] = iVar1;
  iVar1 = FUN_0ca58054(0x18);
  param_1[3] = iVar1;
  FUN_0ca457f4(param_1[4],0);
  FUN_0ca452c0(param_1[3],0);
  FUN_0ca45004(auStack_2c);
  auStack_2c[0] = (uint)*(byte *)(param_1 + 1);
  param_1[7] = param_2;
  iStack_18 = param_1[2];
  uStack_1c = 0;
  FUN_0ca46938(auStack_3c,0x10,0x2ce171b5,param_1);
  uStack_48 = 0x2ce1bb51;
  uStack_40 = 0;
  puStack_44 = auStack_3c;
  iVar1 = FUN_0ca6a424(param_1[8],(char)param_1[1],uStack_1c,iStack_18,0xc9cad39,&uStack_48);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d193,iVar1,*puVar2);
    param_1 = (int *)0x0;
  }
  else {
    *param_1 = iVar1;
  }
  return param_1;
}


