// watchface_aod_set_data_manager_status @ 0xc18140c  (thumb)

void watchface_aod_set_data_manager_status(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cStack_24;
  undefined8 uStack_20;
  
  uStack_20 = func_0x0c06b470(0);
  iVar1 = func_0x0c0712b4(&uStack_20);
  iVar2 = *(int *)(iVar1 + 0xc) - param_2 % 100;
  if (*(int *)(iVar1 + 0xc) < (int)(param_2 % 100)) {
    iVar2 = iVar2 + 0x1e;
    fVar3 = -0.083333336;
  }
  else {
    fVar3 = 0.083333336;
  }
  fVar3 = ((float)(longlong)iVar2 / 30.0) * fVar3 +
          (float)(longlong)(int)((*(int *)(iVar1 + 0x10) - (param_2 % 10000) / 100) + 0xd) / 12.0 +
          (float)(longlong)(int)((*(int *)(iVar1 + 0x14) - (param_2 / 10000 - 0x76c)) + -1);
  if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
    cStack_24 = '\0';
  }
  else {
    cStack_24 = (0.0 < fVar3) * (char)(int)fVar3;
  }
  *(char *)(param_1 + 0xc) = cStack_24;
  return;
}


