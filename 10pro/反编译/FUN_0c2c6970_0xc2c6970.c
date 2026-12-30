// FUN_0c2c6970 @ 0xc2c6970  (thumb)

void FUN_0c2c6970(int param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  uVar5 = 0x400;
  if (param_5 == 0) {
    piVar6 = param_4;
    do {
      if (*(int *)(param_1 + 0xb4) == 0) {
        uVar3 = *param_3;
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        *param_3 = uVar3 - uVar5;
        if (uVar5 != 0) {
          FUN_0c2c215c(param_1,param_2,uVar5,uVar3 - uVar5,piVar6);
          FUN_0c2bb694(param_1,param_2,uVar5);
        }
        *(undefined4 *)(param_1 + 0xb0) = param_2;
        *(uint *)(param_1 + 0xb4) = uVar5;
      }
      if (*(int *)(param_1 + 0xc0) == 0) {
        iVar1 = *param_4;
        *param_4 = 0;
        *(int *)(param_1 + 0xc0) = iVar1;
      }
      uVar3 = *param_3;
      if ((*(char *)(param_1 + 0x184) != '\0') && (*(int *)(param_1 + 0xb4) != 0)) {
        if (0x7f < **(byte **)(param_1 + 0xb0)) goto LAB_0c2c6aca;
        *(undefined1 *)(param_1 + 0x184) = 0;
      }
      iVar1 = FUN_0c22fe20(param_1 + 0xb0,(uint)(uVar3 == 0) << 1);
      if (iVar1 != 0) goto LAB_0c2c6a1a;
    } while ((*param_4 != 0) || (*(int *)(param_1 + 0xc0) != 0));
    iVar1 = 0;
    iVar2 = 0;
    iVar4 = 0;
  }
  else {
    piVar6 = param_4;
    do {
      if (*(int *)(param_1 + 0xb4) == 0) {
        uVar3 = *param_3;
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        *param_3 = uVar3 - uVar5;
        if (uVar5 != 0) {
          FUN_0c2c215c(param_1,param_2,uVar5,uVar3 - uVar5,piVar6);
          FUN_0c2bb694(param_1,param_2,uVar5);
        }
        *(undefined4 *)(param_1 + 0xb0) = param_2;
        *(uint *)(param_1 + 0xb4) = uVar5;
      }
      if (*(int *)(param_1 + 0xc0) == 0) {
        iVar1 = *param_4;
        *param_4 = 0;
        *(int *)(param_1 + 0xc0) = iVar1;
      }
      uVar3 = *param_3;
      if ((*(char *)(param_1 + 0x184) != '\0') && (*(int *)(param_1 + 0xb4) != 0)) {
        if (0x7f < **(byte **)(param_1 + 0xb0)) goto LAB_0c2c6aca;
        *(undefined1 *)(param_1 + 0x184) = 0;
      }
      iVar1 = FUN_0c22fe20(param_1 + 0xb0,(uint)(uVar3 == 0) << 2);
      if (iVar1 != 0) goto LAB_0c2c6a1a;
    } while ((*param_4 != 0) || (*(int *)(param_1 + 0xc0) != 0));
    iVar1 = 0;
    iVar2 = iVar1;
    iVar4 = iVar1;
  }
LAB_0c2c6a20:
  *param_4 = iVar4 + iVar2;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  FUN_0c2bb930(param_1,iVar1);
  return;
LAB_0c2c6aca:
  iVar1 = -3;
  *(undefined4 *)(param_1 + 200) = 0x2cb4fc4c;
  iVar2 = *(int *)(param_1 + 0xc0);
  iVar4 = *param_4;
  goto LAB_0c2c6a20;
LAB_0c2c6a1a:
  iVar2 = *(int *)(param_1 + 0xc0);
  iVar4 = *param_4;
  goto LAB_0c2c6a20;
}


