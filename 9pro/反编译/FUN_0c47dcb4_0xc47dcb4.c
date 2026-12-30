// FUN_0c47dcb4 @ 0xc47dcb4  (thumb)

void FUN_0c47dcb4(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    pcVar2 = (char *)0x0;
    uVar3 = FUN_0c064b8a(0x2c79ccb1,0x30);
    goto LAB_0c47dcd4;
  }
  pcVar1 = (char *)(param_2 + -1);
  pcVar2 = param_1 + param_3;
  for (; uVar3 = CONCAT44(pcVar1,param_1), param_1 != pcVar2; param_1 = param_1 + 1) {
LAB_0c47dcd4:
    param_1 = (char *)uVar3;
    pcVar1 = (char *)((int)((ulonglong)uVar3 >> 0x20) + 1);
    if (*pcVar1 == '\0') break;
    *param_1 = *pcVar1;
  }
  *param_1 = '\0';
  return;
}


