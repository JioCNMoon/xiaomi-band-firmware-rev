// load_pointer_slot_from_file @ 0xc0075d4  (FUN_0c3a2658)

float load_pointer_slot_from_file
                (float param_1,float *param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)0x200a2c7c;
  pfVar3 = param_5;
  do {
    pfVar2 = pfVar3;
    pfVar3 = pfVar2 + -1;
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + -fVar4 * *pfVar3;
  } while (pfVar3 != param_2);
  pfVar2[6] = param_1;
  fVar4 = *pfVar3 * -0.0067882;
  pfVar3 = (float *)0x200a2cb4;
  do {
    pfVar1 = param_2 + 1;
    pfVar3 = pfVar3 + -1;
    fVar5 = *pfVar3;
    *param_2 = *pfVar1;
    param_2 = param_2 + 1;
    fVar4 = fVar4 + fVar5 * *pfVar1;
  } while (param_5 != param_2);
  return fVar4;
}


