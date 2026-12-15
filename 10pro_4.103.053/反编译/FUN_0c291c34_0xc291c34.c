// FUN_0c291c34 @ 0xc291c34  (thumb)

undefined4 FUN_0c291c34(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200d3008)(1,0x10,param_3,pcRam200d3008,param_4);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


