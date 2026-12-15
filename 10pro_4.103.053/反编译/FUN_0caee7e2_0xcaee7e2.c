// FUN_0caee7e2 @ 0xcaee7e2  (thumb)

undefined4
FUN_0caee7e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    puVar2 = (undefined8 *)(*(int *)(param_5 + param_6 * 4) + iVar1 * 8);
    uVar3 = FUN_0ca9d40c(*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4),param_1,param_2);
    *puVar2 = uVar3;
  }
  return 0;
}


