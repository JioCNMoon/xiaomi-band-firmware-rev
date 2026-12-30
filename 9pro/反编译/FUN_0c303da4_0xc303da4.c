// FUN_0c303da4 @ 0xc303da4  (thumb)

int FUN_0c303da4(int *param_1,char *param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = param_4;
  iVar4 = *param_1;
  iVar2 = 0;
  piVar6 = param_4;
  do {
    iVar1 = iVar4;
    if (param_3 == 0) {
      iVar4 = iVar1;
      if (param_5 != (int *)0x0) {
        if (iVar2 != 0) {
LAB_0c303dcc:
          iVar1 = FUN_0c069e40(iVar2);
          if (iVar1 < 0) {
            return iVar1;
          }
          *(char *)(iVar2 + 0x19) = *(char *)(iVar2 + 0x19) + '\x01';
        }
        *param_5 = iVar2;
      }
      if (iVar4 != 0) {
LAB_0c303dee:
        iVar2 = FUN_0c069e40(iVar4);
        if (iVar2 < 0) {
          return iVar2;
        }
        *(char *)(iVar4 + 0x19) = *(char *)(iVar4 + 0x19) + '\x01';
      }
      *param_4 = iVar4;
      return 0;
    }
    pcVar3 = (char *)func_0x0c434920(param_2,0x2f,param_3,piVar5,piVar6);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = param_2 + param_3;
      param_3 = 0;
    }
    else {
      param_3 = param_3 - (int)(pcVar3 + (1 - (int)param_2));
    }
    iVar4 = FUN_0c303cfc(iVar1,param_2,(int)pcVar3 - (int)param_2);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = *(int *)(*(int *)(iVar1 + 0x1c) + iVar4 * 8);
    iVar2 = iVar1;
    if (*(char *)(iVar4 + 0x18) != '\0') {
      if ((param_3 != 0) || (*pcVar3 == '/')) {
        return -0x14;
      }
      if (param_5 == (int *)0x0) goto LAB_0c303dee;
      goto LAB_0c303dcc;
    }
    param_2 = pcVar3 + 1;
    piVar5 = (int *)0x0;
  } while( true );
}


