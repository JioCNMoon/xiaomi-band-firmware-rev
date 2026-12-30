// FUN_0c37bc9c @ 0xc37bc9c  (thumb)

void FUN_0c37bc9c(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (char *)param_2[2];
  if ((pcVar1 == (char *)param_2[3]) || (*pcVar1 == '\0')) {
    *param_2 = 0xfffffc1f;
    uVar2 = 0;
  }
  else {
    *param_2 = 0xfffffc1d;
    param_2[2] = pcVar1 + 1;
    uVar2 = *(undefined4 *)(param_1 + 4);
  }
  param_2[10] = uVar2;
  return;
}


