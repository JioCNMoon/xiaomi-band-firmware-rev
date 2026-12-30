// FUN_0c440228 @ 0xc440228  (thumb)

void FUN_0c440228(undefined4 param_1,int param_2,int param_3,undefined1 *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = 0;
  do {
    iVar1 = (int)(char)iVar2;
    if (param_2 < *(char *)(param_3 + iVar2)) goto LAB_0c44023c;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  iVar1 = 5;
LAB_0c44023c:
  *param_4 = (char)iVar1;
  if (iVar1 == 0) {
    fVar3 = 0.9;
  }
  else if (iVar1 == 5) {
    fVar3 = 8.8;
  }
  else {
    iVar2 = (int)*(char *)(param_3 + iVar1 + -1);
    fVar3 = *(float *)(iVar1 * 4 + 0x2c77337c);
    fVar3 = fVar3 + ((float)(longlong)(param_2 - iVar2) /
                    (float)(longlong)(*(char *)(param_3 + iVar1) - iVar2)) *
                    (*(float *)(iVar1 * 4 + 0x2c773380) - fVar3);
  }
  *param_5 = fVar3;
  return;
}


