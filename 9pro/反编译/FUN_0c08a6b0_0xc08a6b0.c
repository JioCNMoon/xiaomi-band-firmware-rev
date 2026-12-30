// FUN_0c08a6b0 @ 0xc08a6b0  (thumb)

undefined4 FUN_0c08a6b0(undefined4 param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar6 = (char *)(param_4 + param_3 + -1);
  if (*param_2 == '/') {
    iVar1 = FUN_0c08a4d0(param_2);
    pcVar3 = param_2 + 4;
    pcVar5 = (char *)(param_4 + 3);
    for (; (pcVar4 = pcVar5 + -3, pcVar4 < pcVar6 && (iVar1 != 0)); iVar1 = iVar1 + -4) {
      pcVar5[-3] = pcVar3[-4];
      pcVar4 = pcVar5 + -2;
      if ((pcVar6 <= pcVar4) || (iVar1 == 1)) break;
      pcVar5[-2] = pcVar3[-3];
      pcVar4 = pcVar5 + -1;
      if (((pcVar6 <= pcVar4) || (iVar1 == 2)) ||
         (pcVar5[-1] = pcVar3[-2], pcVar4 = pcVar5, pcVar6 <= pcVar5)) break;
      if (iVar1 == 3) break;
      *pcVar5 = pcVar3[-1];
      pcVar3 = pcVar3 + 4;
      pcVar5 = pcVar5 + 4;
    }
    uVar2 = 0;
    *pcVar4 = '\0';
  }
  else {
    uVar2 = 0;
    *(undefined1 *)(param_4 + param_3 + -1) = 0;
    iVar1 = FUN_0c071184(param_4);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar1 = FUN_0c08a4d0(param_4);
      FUN_0c452510(iVar1 + param_4,param_3 - iVar1,0x2c658097,param_2);
    }
  }
  return uVar2;
}


