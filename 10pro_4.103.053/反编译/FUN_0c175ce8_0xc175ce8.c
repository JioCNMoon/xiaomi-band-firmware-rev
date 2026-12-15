// FUN_0c175ce8 @ 0xc175ce8  (thumb)

void FUN_0c175ce8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  uVar2 = uRam201014e8;
  if ((param_1 - 2U & 0xff) < 3) {
    iVar1 = FUN_0c17a228(param_2);
    if (iVar1 != 0) {
      pcVar3 = (char *)(iVar1 + 1 + param_2);
      do {
        pcVar3 = pcVar3 + -1;
        if ((*pcVar3 == '/') || (*pcVar3 == '\\')) {
          iVar1 = iVar1 + 1;
          break;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar2 = FUN_0c17d984();
    if (pcRam201014e4 != (code *)0x0) {
      FUN_0c17a1d8(auStack_328,0x100,param_5,&stack0x00000004);
      FUN_0c17a1b4(auStack_228,0x200,0x2cbe06dc,*(undefined4 *)(param_1 * 4 + 0x2cd866b8),
                   uVar2 / 1000,uVar2 % 1000,uVar2 - uRam201014e8,param_4,auStack_328,
                   param_2 + iVar1,param_3);
      (*pcRam201014e4)(param_1,auStack_228);
    }
  }
  uRam201014e8 = uVar2;
  return;
}


