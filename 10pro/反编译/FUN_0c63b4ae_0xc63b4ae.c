// FUN_0c63b4ae @ 0xc63b4ae  (thumb)

int FUN_0c63b4ae(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uStack_4c;
  undefined4 uStack_4a;
  undefined2 uStack_44;
  undefined1 auStack_42 [14];
  undefined2 uStack_34;
  undefined4 uStack_20;
  undefined2 *puStack_1c;
  
  uStack_4a = param_4;
  func_0x0c4c8980(auStack_42,param_4,0x22);
  uStack_34 = 0xd;
  puStack_1c = &uStack_4c;
  uStack_4c = (undefined2)param_2;
  uStack_44 = 1;
  uStack_20 = 6;
  iVar1 = FUN_0c1101a4(*param_1,0x3f04,&uStack_44);
  if (-1 < iVar1) {
    *param_3 = (short)uStack_4a * 1000 + (int)uStack_4a._2_2_;
    FUN_0c130d20(6,0x2cc0e3a4,param_2);
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cc0e378,*puVar2);
  return iVar1;
}


