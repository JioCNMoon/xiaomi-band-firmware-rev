// FUN_0c219008 @ 0xc219008  (thumb)

undefined4 FUN_0c219008(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar2 = param_1[2];
  uVar4 = param_1[3];
  pcVar3 = (code *)param_1[4];
  uVar1 = *param_1;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = FUN_0c217f80(param_1,uVar2,uVar1,param_2,param_3);
  (*pcVar3)(uVar4,uVar2,0);
  return uVar1;
}


