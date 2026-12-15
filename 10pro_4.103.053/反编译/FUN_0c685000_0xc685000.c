// FUN_0c685000 @ 0xc685000  (thumb)

void FUN_0c685000(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 0x114);
  if ((((pcVar3 != (char *)0x0) && (iVar1 = FUN_0c685578(), iVar1 != 0)) &&
      (pcVar2 = (char *)(**(code **)(iVar1 + 0x1c))(), *pcVar3 == '\x06')) &&
     ((*pcVar2 == '\x01' && (pcVar2[1] == '\x01')))) {
    FUN_0ca4ef40(6,0,0x2cc60884,0x2cc606bc,0x2cdcdc48);
    if (pcRam20108190 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c68504c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam20108190)(pcVar3);
      return;
    }
  }
  return;
}


