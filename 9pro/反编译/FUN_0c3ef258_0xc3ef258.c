// FUN_0c3ef258 @ 0xc3ef258  (thumb)

int FUN_0c3ef258(float param_1,float param_2)

{
  int iVar1;
  
  if (NAN(param_1) || NAN(param_2)) {
    iVar1 = (uint)NAN(param_1) * (int)param_2 + (uint)!NAN(param_1) * (int)param_1;
  }
  else {
    iVar1 = FUN_0c48d588();
  }
  return iVar1;
}


