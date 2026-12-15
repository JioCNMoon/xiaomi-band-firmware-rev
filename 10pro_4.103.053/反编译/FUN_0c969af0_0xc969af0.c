// FUN_0c969af0 @ 0xc969af0  (thumb)

int FUN_0c969af0(int param_1,float *param_2)

{
  int iVar1;
  short asStack_14 [2];
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),9,asStack_14,2);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_2 = (float)(longlong)(int)asStack_14[0] * 0.0078125 + 25.0;
  }
  return iVar1;
}


