// FUN_0caee822 @ 0xcaee822  (thumb)

undefined4
FUN_0caee822(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  
  if (param_6 == param_7) {
    uVar1 = 0xfffffffa;
  }
  else {
    uVar1 = param_3;
    iVar6 = param_4;
    for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)(*(int *)(param_5 + param_7 * 4) + iVar3 * 8);
      uVar5 = FUN_0ca9d40c(param_1,param_2,*puVar2,puVar2[1],param_3,uVar1,iVar6);
      puVar4 = (undefined8 *)(*(int *)(param_5 + param_6 * 4) + iVar3 * 8);
      uVar5 = FUN_0ca9d0a0(*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
      *puVar4 = uVar5;
    }
    uVar1 = 0;
  }
  return uVar1;
}


