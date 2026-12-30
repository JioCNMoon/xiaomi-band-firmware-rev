// FUN_0c100a34 @ 0xc100a34  (thumb)

void FUN_0c100a34(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  piVar1 = (int *)edit_cb();
  iVar2 = (*(code *)*puVar3)(puVar3[1],*piVar1,piVar1[1],param_3,param_4);
  if ((iVar2 == 0) && (param_3 != 0)) {
    iVar2 = FUN_0c100968(param_1,0x2c64cf87);
  }
  *piVar1 = iVar2;
  piVar1[1] = param_3;
  return;
}


