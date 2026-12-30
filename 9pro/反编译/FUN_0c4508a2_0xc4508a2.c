// FUN_0c4508a2 @ 0xc4508a2  (thumb)

int FUN_0c4508a2(int *param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c0a6e2a();
  if (iVar2 == 0) {
    if (*param_3 == 0) {
      iVar2 = -0x60;
    }
    else {
      *param_3 = *param_3 + -1;
      bVar1 = *(byte *)*param_1;
      *(byte *)(param_3 + 1) = bVar1;
      if (bVar1 < 8) {
        iVar3 = *param_1 + 1;
        *param_1 = iVar3;
        param_3[2] = iVar3;
        if (param_2 != iVar3 + *param_3) {
          iVar2 = -0x66;
        }
        *param_1 = iVar3 + *param_3;
      }
      else {
        iVar2 = -100;
      }
    }
  }
  return iVar2;
}


