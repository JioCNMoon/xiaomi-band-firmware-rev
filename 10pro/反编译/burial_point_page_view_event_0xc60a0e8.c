// burial_point_page_view_event @ 0xc60a0e8  (FUN_0c3a2658)

byte burial_point_page_view_event(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 != -0xf4628) {
        piVar4 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar4[2] != '\x16') {
          iVar2 = *piVar4;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
            puVar5 = (undefined4 *)(iVar2 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c60a106;
          }
        }
LAB_0c60a15e:
        iVar6 = *(int *)(param_1 + 0x10);
        iVar2 = func_0x0c61d7cc(param_1,param_3);
        cVar1 = *(char *)(iVar6 + 0x40);
        puVar5 = (undefined4 *)(iVar6 + 0x38);
        goto joined_r0x0c60a170;
      }
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    puVar5 = (undefined4 *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(undefined4 **)(param_1 + 0xc) <= puVar5) goto LAB_0c60a15e;
  }
LAB_0c60a106:
  iVar2 = func_0x0c61d7cc(param_1,param_3);
  cVar1 = *(char *)(puVar5 + 2);
joined_r0x0c60a170:
  if (cVar1 == 'E') {
    puVar7 = (undefined4 *)func_0x0c61dd58(*puVar5,iVar2);
    if ((*(byte *)(puVar7 + 2) & 0xf) != 0) {
      uVar3 = puVar7[1];
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      *puVar5 = *puVar7;
      puVar5[1] = uVar3;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar7 + 2);
      iVar2 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar2 + 0x10;
      return *(byte *)(iVar2 + 8) & 0xf;
    }
  }
  else {
    puVar7 = (undefined4 *)0x0;
  }
  piVar4 = *(int **)(param_1 + 0xc);
  *piVar4 = iVar2;
  *(byte *)(piVar4 + 2) = *(byte *)(iVar2 + 4) | 0x40;
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar2 + 0x10;
  func_0x0c620228(param_1,puVar5,iVar2,iVar2,puVar7);
  return *(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
}


