// FUN_0c56c4f8 @ 0xc56c4f8  (thumb)

bool FUN_0c56c4f8(int *param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  if (-1 < *param_1) {
    uStack_1e = (undefined2)param_4;
    uVar1 = param_4 & 0xffff;
    uStack_20 = param_2;
    uStack_1c = param_3;
    FUN_0ca4ef40(6,0,0x2cc319a0,0x2cc31968,param_3,uVar1);
    if (param_4 == 0) {
      iVar2 = FUN_0ca2a76c(*param_1,&uStack_20);
      if (iVar2 == 4) goto LAB_0c56c532;
    }
    else {
      iVar2 = FUN_0ca2a76c(*param_1,&uStack_20);
      if (iVar2 == 8) {
LAB_0c56c532:
        return param_4 == 0;
      }
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc319b8,0x2cc31968,*puVar3,uVar1);
  }
  return (bool)2;
}


