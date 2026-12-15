// FUN_0ca2d388 @ 0xca2d388  (thumb)

int FUN_0ca2d388(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)param_1[2];
  uVar3 = *param_1;
  iVar1 = FUN_0ca3d628(puVar2,param_3 & 1,param_3,param_4,param_4);
  if (iVar1 < 0) {
    return iVar1;
  }
  FUN_0ca3d884(puVar2);
  FUN_0ca57f88(*puVar2);
  FUN_0ca57f88(puVar2);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  FUN_0ca57f88(param_1);
  return iVar1;
}


