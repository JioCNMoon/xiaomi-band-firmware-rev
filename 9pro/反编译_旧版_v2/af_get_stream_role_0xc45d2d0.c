// af_get_stream_role @ 0xc45d2d0  (thumb)

void af_get_stream_role(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c3db62c();
  if (piVar1 != (int *)0x0) {
    for (iVar2 = piVar1[1]; iVar2 != 0; iVar2 = *(int *)(iVar2 + *piVar1 + 4)) {
      if (*(int *)(iVar2 + 8) == param_3) {
        *(undefined4 *)(iVar2 + 0x54) = 0;
      }
    }
  }
  return;
}


