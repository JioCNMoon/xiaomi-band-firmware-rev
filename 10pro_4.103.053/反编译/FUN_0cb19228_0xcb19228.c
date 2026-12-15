// FUN_0cb19228 @ 0xcb19228  (thumb)

bool FUN_0cb19228(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,param_3,param_4 & 0x7fffffff,in_r3);
  uVar2 = param_3;
  uVar3 = param_4 & 0x7fffffff;
  if (iVar1 != 0) {
    uVar2 = param_1;
    uVar3 = param_2 & 0x7fffffff;
  }
  uVar4 = FUN_0ca9d09c(param_1,param_2,param_3,param_4);
  uVar5 = FUN_0ca9d40c(uVar2,uVar3,0,0x3cb00000);
  iVar1 = FUN_0ca9d904((int)uVar4,(uint)((ulonglong)uVar4 >> 0x20) & 0x7fffffff,(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  return iVar1 != 0;
}


