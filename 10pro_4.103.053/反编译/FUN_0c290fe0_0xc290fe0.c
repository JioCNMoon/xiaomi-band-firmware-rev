// FUN_0c290fe0 @ 0xc290fe0  (thumb)

undefined4 FUN_0c290fe0(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar1 = (char *)*param_1;
  cVar2 = *pcVar1;
  while( true ) {
    if (cVar2 == '\0') {
      *param_1 = pcVar1;
      return 0x2b;
    }
    if ((cVar2 != ' ') && (pcVar3 = pcVar1, cVar2 != '\t')) break;
    pcVar1 = pcVar1 + 1;
    cVar2 = *pcVar1;
  }
  do {
    if ((cVar2 == '\t') ||
       (((byte)(cVar2 - 0x20) < 0x1e && ((0x28000001U >> (uint)(byte)(cVar2 - 0x20) & 1) != 0))))
    break;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
  } while (cVar2 != '\0');
  *param_1 = pcVar3;
  uVar4 = (int)pcVar3 - (int)pcVar1;
  if ((uVar4 != 0) && (uVar4 < param_3)) {
    func_0x0c595e30(param_2,pcVar1,uVar4,cVar2,param_4);
    *(undefined1 *)(param_2 + uVar4) = 0;
    return 0;
  }
  return 0x2b;
}


