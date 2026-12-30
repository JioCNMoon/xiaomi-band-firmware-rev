// FUN_0c6bc96c @ 0xc6bc96c  (thumb)

float FUN_0c6bc96c(float param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 == 0) || (param_3 < 2)) {
    param_1 = 0.0;
  }
  else {
    iVar1 = FUN_0c6bc76e();
    param_1 = param_1 / (float)(longlong)iVar1;
  }
  return param_1;
}


