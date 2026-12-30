// FUN_0c3ef28a @ 0xc3ef28a  (thumb)

int FUN_0c3ef28a(float param_1,int param_2)

{
  char in_OV;
  int iVar1;
  
  if (in_OV == '\0') {
    iVar1 = FUN_0c48d5c4();
  }
  else {
    iVar1 = (uint)NAN(param_1) * param_2 + (uint)!NAN(param_1) * (int)param_1;
  }
  return iVar1;
}


