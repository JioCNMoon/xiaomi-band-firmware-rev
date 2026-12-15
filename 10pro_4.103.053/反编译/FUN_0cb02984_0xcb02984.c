// FUN_0cb02984 @ 0xcb02984  (thumb)

float FUN_0cb02984(float param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 == 0) || (param_3 < 2)) {
    param_1 = 0.0;
  }
  else {
    iVar1 = FUN_0cb02786();
    param_1 = param_1 / (float)(longlong)iVar1;
  }
  return param_1;
}


