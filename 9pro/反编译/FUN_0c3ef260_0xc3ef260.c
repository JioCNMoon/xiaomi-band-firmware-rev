// FUN_0c3ef260 @ 0xc3ef260  (thumb)

int FUN_0c3ef260(float param_1,int param_2)

{
  char in_OV;
  int iVar1;
  
  if (in_OV == '\0') {
    iVar1 = FUN_0c48d588();
  }
  else {
    iVar1 = (uint)NAN(param_1) * param_2 + (uint)!NAN(param_1) * (int)param_1;
  }
  return iVar1;
}


