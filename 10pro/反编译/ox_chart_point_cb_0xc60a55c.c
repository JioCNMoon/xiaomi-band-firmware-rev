// ox_chart_point_cb @ 0xc60a55c  (FUN_0c3a2658)

void ox_chart_point_cb(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)func_0x0c61dc5c(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),
                                  *(int *)(param_1 + 0x10),2,0);
  iVar2 = func_0x0c61d7cc(param_1,param_2);
  if ((char)piVar1[2] == 'E') {
    puVar5 = (undefined4 *)func_0x0c61dd58(*piVar1,iVar2);
    if ((*(byte *)(puVar5 + 2) & 0xf) != 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      uVar3 = *(undefined4 *)(iVar2 + -0xc);
      *puVar5 = *(undefined4 *)(iVar2 + -0x10);
      puVar5[1] = uVar3;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar2 + -8);
      iVar2 = *(int *)(param_1 + 0xc);
      if ((((int)((uint)*(byte *)(iVar2 + -8) << 0x19) < 0) &&
          ((int)((uint)*(byte *)(*piVar1 + 5) << 0x1a) < 0)) &&
         ((*(byte *)(*(int *)(iVar2 + -0x10) + 5) & 0x18) != 0)) {
        func_0x0c61632c(param_1);
        iVar2 = *(int *)(param_1 + 0xc);
      }
      *(int *)(param_1 + 0xc) = iVar2 + -0x10;
      return;
    }
  }
  else {
    puVar5 = (undefined4 *)0x0;
  }
  piVar4 = *(int **)(param_1 + 0xc);
  *piVar4 = iVar2;
  *(byte *)(piVar4 + 2) = *(byte *)(iVar2 + 4) | 0x40;
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar2 + 0x10;
  func_0x0c6202f8(param_1,piVar1,iVar2,iVar2 + -0x10,puVar5);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}


