// FUN_0c6a743c @ 0xc6a743c  (thumb)

void FUN_0c6a743c(int param_1,int param_2,undefined1 *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = 0;
  do {
    if (param_1 < *(char *)(param_2 + iVar1)) {
      iVar1 = (int)(char)iVar1;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
  *param_3 = (char)iVar1;
  if (iVar1 == 0) {
    fVar3 = 0.9;
  }
  else if (iVar1 == 5) {
    fVar3 = 8.8;
  }
  else {
    iVar2 = (int)*(char *)(param_2 + iVar1 + -1);
    fVar3 = *(float *)(iVar1 * 4 + 0x2cd5fb74);
    fVar3 = fVar3 + ((float)(longlong)(param_1 - iVar2) /
                    (float)(longlong)(*(char *)(param_2 + iVar1) - iVar2)) *
                    (*(float *)(iVar1 * 4 + 0x2cd5fb78) - fVar3);
  }
  *param_4 = fVar3;
  return;
}


