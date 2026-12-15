// on_keyevent_13 @ 0xc56bd90  (thumb)

bool on_keyevent_13(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 8) + 1;
  if (param_3 == 0) {
    FUN_0c922dd8(iVar1,0x15);
    return true;
  }
  FUN_0c922dd8(iVar1,0x15,1);
  param_3 = param_3 >> 1;
  piVar2 = (int *)(param_1 + 4);
  if (-1 < *piVar2) {
    uStack_1e = (undefined2)param_3;
    uVar3 = param_3 & 0xffff;
    uStack_20 = 600;
    uStack_1c = param_2;
    FUN_0ca4ef40(6,0,0x2cc319a0,0x2cc31968,param_2,uVar3);
    if (param_3 == 0) {
      iVar1 = FUN_0ca2a76c(*piVar2,&uStack_20);
      if (iVar1 == 4) goto LAB_0c56c532;
    }
    else {
      iVar1 = FUN_0ca2a76c(*piVar2,&uStack_20);
      if (iVar1 == 8) {
LAB_0c56c532:
        return param_3 == 0;
      }
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc319b8,0x2cc31968,*puVar4,uVar3);
  }
  return (bool)2;
}


