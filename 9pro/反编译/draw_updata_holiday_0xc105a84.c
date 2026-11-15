// draw_updata_holiday @ 0xc105a84  (thumb)

void draw_updata_holiday(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c0fd86c(param_1,param_3);
  if ((char)param_2[2] == 'E') {
    puVar2 = (undefined4 *)func_0x0c0f88e4(*param_2,iVar1);
    if ((*(byte *)(puVar2 + 2) & 0xf) != 0) {
      iVar1 = *(int *)(param_1 + 0xc);
      uVar4 = *(undefined4 *)(iVar1 + -0xc);
      *puVar2 = *(undefined4 *)(iVar1 + -0x10);
      puVar2[1] = uVar4;
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(iVar1 + -8);
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + -8) << 0x19) < 0) {
        if (((int)((uint)*(byte *)(*param_2 + 5) << 0x1a) < 0) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 5) & 0x18) != 0)) {
          func_0x0c0f8158(param_1);
        }
      }
      iVar1 = *(int *)(param_1 + 0xc) + -0x10;
      goto LAB_0c105ae4;
    }
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  *piVar3 = iVar1;
  *(byte *)(piVar3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar1 + 0x10;
  FUN_0c0ff15c(param_1,param_2,iVar1,iVar1 + -0x10,puVar2);
  iVar1 = *(int *)(param_1 + 0xc) + -0x20;
LAB_0c105ae4:
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}


