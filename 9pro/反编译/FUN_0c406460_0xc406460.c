// FUN_0c406460 @ 0xc406460  (thumb)

void FUN_0c406460(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  
  fVar1 = *(float *)(param_4 + 0x2c);
  if (fVar1 < 0.0 == NAN(fVar1)) {
    *(float *)(param_1 + 0x48) = fVar1;
  }
  FUN_0c486028(fVar1);
  FUN_0c486028();
  city_list_create(1,0x2c678170,0x2c75e3d2);
  return;
}


