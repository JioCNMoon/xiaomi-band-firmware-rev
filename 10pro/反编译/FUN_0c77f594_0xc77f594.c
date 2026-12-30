// FUN_0c77f594 @ 0xc77f594  (thumb)

void FUN_0c77f594(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)creat_page_main(param_3 + 8);
  if (piVar1 != (int *)0x0) {
    if ((ushort)param_3[2] != 0) {
      FUN_0c77ee10(piVar1,(uint)(ushort)param_3[2] << 8 | 1);
      status_init(param_3);
      return;
    }
    iVar2 = *piVar1;
    *(undefined2 *)(piVar1 + 4) = *param_3;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      FUN_0c7808f4(piVar1,iVar2,1,0,param_4);
    }
  }
  status_init(param_3);
  return;
}


