// FUN_0c9a5df4 @ 0xc9a5df4  (thumb)

void FUN_0c9a5df4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)0x2011eed4;
  pcVar3 = (char *)0x2011ef90;
  do {
    puVar2 = puVar2 + 1;
    pcVar1 = (code *)*puVar2;
    if ((pcVar1 != (code *)0x0) && (*pcVar3 != '\0')) {
      (*pcVar1)(param_1,param_2,*pcVar3,pcVar1,param_4);
    }
    pcVar3 = pcVar3 + 1;
  } while (puVar2 != (undefined4 *)0x2011eee8);
  return;
}


