// FUN_0c62dad4 @ 0xc62dad4  (thumb)

undefined4 FUN_0c62dad4(int param_1)

{
  char cVar1;
  int iVar2;
  char cStack_19;
  undefined4 uStack_18;
  char cStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc4ebf0,0x2cc4e0d8,0x2cdc78f8,param_1);
  cVar1 = (char)param_1;
  FUN_0c54c618(0x2cc4e038,(int)cVar1);
  if ((param_1 != 0) && (iVar2 = FUN_0c8fb718(), iVar2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc4eae4,0x2cc4e0d8,0x2cdc79dc,1);
    FUN_0c85ee30(1);
    FUN_0c8fb754(0);
  }
  cStack_19 = cVar1;
  FUN_0c62ea54(5,&cStack_19);
  uStack_18 = 0;
  cStack_14 = cVar1;
  FUN_0c62ea54(2,&uStack_18);
  return 0;
}


