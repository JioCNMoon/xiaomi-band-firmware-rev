// FUN_0c60e2fc @ 0xc60e2fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c60e2fc(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  
  if (*param_2 == '\x11') {
    iVar1 = *param_1;
    uVar2 = *(uint *)(*(int *)(iVar1 + 0x34) + *(int *)(param_2 + 8) * 4);
    if ((uVar2 & 0x7f) == 0x33) {
      iVar1 = (int)*(char *)(*(int *)(iVar1 + 0x40) + param_1[4] + -1);
      if (iVar1 == -0x80) {
        cVar4 = 'y';
        param_1[9] = param_1[9] + -1;
      }
      else {
        cVar4 = *(char *)((int)param_1 + 0x35) + -1;
        param_1[6] = param_1[6] - iVar1;
      }
      *(char *)((int)param_1 + 0x35) = cVar4;
      param_1[4] = param_1[4] + -1;
      FUN_0c60d9bc(param_1,uVar2 >> 9 & 0x7f80 | param_3 << 0xf ^ 0x8000U | 0x42);
      FUN_0c60d9bc(param_1,0x7fffff38);
      return;
    }
LAB_0c60e354:
    uVar2 = *(byte *)(param_1 + 0xd) + 1;
    if (*(byte *)(iVar1 + 8) < uVar2) {
      if (0xfe < uVar2) {
        FUN_0c61865c(param_1[2],0x2cc04c48);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(char *)(iVar1 + 8) = (char)uVar2;
      uVar2 = *(byte *)(param_1 + 0xd) + 1;
    }
    *(char *)(param_1 + 0xd) = (char)uVar2;
    FUN_0c60dde8(param_1,param_2,(uVar2 & 0xff) - 1);
    if (*param_2 != '\b') goto LAB_0c60e320;
  }
  else if (*param_2 != '\b') {
    iVar1 = *param_1;
    goto LAB_0c60e354;
  }
  iVar3 = *(int *)(param_2 + 8);
  iVar1 = FUN_0c61c914(param_1);
  if (iVar1 <= iVar3) {
    *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
  }
LAB_0c60e320:
  FUN_0c60d9bc(param_1,param_3 << 0xf | *(int *)(param_2 + 8) << 0x10 | 0x7fc3);
  FUN_0c60d9bc(param_1,0x7fffff38);
  return;
}


