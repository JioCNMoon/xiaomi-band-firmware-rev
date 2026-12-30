// FUN_0c14bec8 @ 0xc14bec8  (thumb)

void FUN_0c14bec8(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    if ((*(byte *)((int)param_2 + 0xb) & 0xc0) == 0) {
      FUN_0c14ad54();
    }
    else {
      FUN_0c14be48();
    }
  }
  return;
}


