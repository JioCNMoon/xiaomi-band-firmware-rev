/* EQF @ 0xc26f640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EQF(char *param_1,char *param_2,undefined4 *param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  int *unaff_r8;
  char *in_r12;
  int in_lr;
  
  for (; pcVar3 = param_1, in_r12 < param_2; in_r12 = in_r12 + 2) {
    while ((*in_r12 != '\\' || ((cVar1 = in_r12[1], cVar1 != '\\' && (cVar1 != '\"'))))) {
      param_1 = pcVar3 + 1;
      *pcVar3 = *in_r12;
      in_r12 = in_r12 + 1;
      pcVar3 = param_1;
      if ((char *)*param_3 <= in_r12) goto code_r0x0c26f644;
    }
    param_1 = pcVar3 + 1;
    *pcVar3 = cVar1;
    param_2 = (char *)*param_3;
  }
code_r0x0c26f644:
  *param_3 = param_1;
  uVar4 = (uint)(byte)in_r12[1];
  bVar2 = false;
  pbVar5 = (byte *)(in_r12 + 1);
  if (uVar4 != 0) {
    do {
      if ((uVar4 == 0x3b) || (param_4 == uVar4)) break;
      if ((uVar4 != 0x20) && (4 < uVar4 - 9)) {
        bVar2 = true;
      }
      pbVar5 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    } while (uVar4 != 0);
    if (bVar2) {
      func_0x0c274850(*(undefined4 *)(in_lr + 0x2c0),_DAT_0c26f690);
    }
  }
  *unaff_r8 = (int)pbVar5;
  return;
}

