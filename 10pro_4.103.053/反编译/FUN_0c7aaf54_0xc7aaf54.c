// FUN_0c7aaf54 @ 0xc7aaf54  (thumb)

void FUN_0c7aaf54(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  
  if (param_2 == (float *)0x0) {
    return;
  }
  if (param_1 == 0) {
    fVar2 = *param_2;
    iVar1 = 0x54;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    fVar2 = *(float *)(param_3 + 0xf8) + *param_2;
    *(float *)(param_3 + 0xf8) = fVar2;
    fVar2 = (float)(int)fVar2;
    iVar1 = 0x74;
  }
  (*(code *)0x1c065829)(param_3 + iVar1,fVar2);
  return;
}


