// FUN_0c983390 @ 0xc983390  (thumb)

void FUN_0c983390(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c110a98(param_1,0x441);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccaa054,0x2cb2f858,0x2cdb97a4,*puVar2);
    return;
  }
  *param_2 = iVar1;
  iVar1 = FUN_0c21c750(0x2013e070,param_2);
  if (-1 < iVar1) {
    FUN_0c21c8b8(param_2,1,&UNK_0ca434e1);
    return;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2ccaa074,0x2cb2f858,0x2cdb97a4,*puVar2);
  return;
}


