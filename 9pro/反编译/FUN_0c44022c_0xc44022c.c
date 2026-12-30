// FUN_0c44022c @ 0xc44022c  (thumb)

void FUN_0c44022c(undefined4 param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  float fVar3;
  float *in_stack_0000000c;
  
  do {
    iVar1 = (int)(char)unaff_r4;
    if (param_2 < *(char *)(param_3 + unaff_r4)) goto LAB_0c44023c;
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 != 5);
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
  *in_stack_0000000c = fVar3;
  return;
}


