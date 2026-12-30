// FUN_0c17f04e @ 0xc17f04e  (thumb)

int FUN_0c17f04e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  
  if (unaff_r5 <= param_4) {
    return param_1;
  }
  pcVar2 = *(char **)(unaff_r4 + in_r12);
  if (*pcVar2 != '-') {
LAB_0c17f062:
    (**(code **)(unaff_r6 + 0x18))();
    return -1;
  }
  if ((pcVar2[1] == 'a') && (pcVar2[2] == '\0')) {
    if (param_1 != 0) {
      return -1;
    }
  }
  else {
    if ((pcVar2[1] != 'o') || (pcVar2[2] != '\0')) goto LAB_0c17f062;
    if (param_1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0c17efe8();
  return iVar1;
}


