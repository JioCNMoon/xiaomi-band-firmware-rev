// FUN_0c2cc574 @ 0xc2cc574  (thumb)

void FUN_0c2cc574(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (-1 < param_2) {
    uStack_20 = 0;
    uStack_30 = 0;
    uStack_38 = param_1;
    iStack_34 = param_2;
    uStack_28 = param_1;
    iStack_24 = param_2;
    iVar1 = FUN_0ca544bc(param_3,&uStack_38);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      FUN_0c2d1c04(param_4,0x2cbefb2c,param_1,param_2,param_3,uVar3);
      return;
    }
  }
  return;
}


