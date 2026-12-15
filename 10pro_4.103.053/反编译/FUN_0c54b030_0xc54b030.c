// FUN_0c54b030 @ 0xc54b030  (thumb)

int FUN_0c54b030(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar2 = FUN_0ca58054(param_2 * 3 + 1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2d02c,0x2cdbc06c,0x51);
    iVar2 = -0xc;
  }
  else {
    iVar3 = FUN_0ca71390(iVar2,param_2 * 3,param_4,param_1,param_2);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc2d048,0x2cdbc06c,0x57,iVar3);
      FUN_0ca57f88(iVar2);
      return iVar3;
    }
    pcVar5 = (char *)*param_4;
    if (pcVar5 != (char *)0x0) {
      pcVar4 = (char *)(iVar2 + -1);
      do {
        while( true ) {
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
          if (cVar1 != '+') break;
          *pcVar4 = '-';
          pcVar5 = (char *)*param_4;
          if (pcVar5 <= pcVar4 + (1 - iVar2)) goto LAB_0c54b0a0;
        }
        if (cVar1 == '/') {
          *pcVar4 = '_';
          pcVar5 = (char *)*param_4;
        }
        else if (cVar1 == '=') {
          *pcVar4 = '\0';
          break;
        }
      } while (pcVar4 + (1 - iVar2) < pcVar5);
    }
LAB_0c54b0a0:
    *param_3 = iVar2;
    iVar2 = 0;
  }
  return iVar2;
}


