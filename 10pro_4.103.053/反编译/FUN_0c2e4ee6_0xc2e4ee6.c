// FUN_0c2e4ee6 @ 0xc2e4ee6  (thumb)

char * FUN_0c2e4ee6(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *in_r12;
  
  pcVar2 = (char *)*in_r12;
  pcVar3 = pcVar2;
  do {
    if (param_2 <= pcVar3) break;
    *in_r12 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if ((cVar1 == '\r') || (cVar1 == '\n')) {
      uVar4 = 2;
      goto LAB_0c2e4ef6;
    }
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\x1a');
  uVar4 = 3;
LAB_0c2e4ef6:
  in_r12[3] = uVar4;
  return pcVar2 + -1;
}


