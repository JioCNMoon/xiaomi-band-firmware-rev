// FUN_0c214900 @ 0xc214900  (thumb)

undefined4
FUN_0c214900(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = func_0x0c5975d8(*param_3);
  iVar2 = FUN_0c210f7c(param_1,*param_3,uVar1);
  if (iVar2 == 0) {
    uVar5 = *param_3;
    puVar3 = (undefined4 *)(*(code *)*param_1)(param_1 + 4,uVar1 + 0x11);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[1] = uVar1 & 0x7fffffff;
      *puVar3 = 1;
      func_0x0c595e30(puVar3 + 4,uVar5,uVar1,uVar1 & 0x7fffffff,param_4);
      *(undefined1 *)((int)puVar3 + uVar1 + 0x10) = 0;
      iVar2 = FUN_0c213b6c(param_1,puVar3,1);
      if (iVar2 != 0) goto LAB_0c214966;
    }
    uVar5 = 0xffffffff;
  }
  else {
LAB_0c214966:
    uVar5 = FUN_0c20ff98(param_1,param_2,param_3,iVar2);
    if (0xd3 < iVar2) {
      piVar4 = *(int **)(param_1[0xe] + iVar2 * 4);
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220(param_1);
        return uVar5;
      }
    }
  }
  return uVar5;
}


