// FUN_0c0a9fa0 @ 0xc0a9fa0  (thumb)

void FUN_0c0a9fa0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  if ((param_1 - 2U & 0xff) < 4) {
    iVar1 = FUN_0c0ada48(param_2);
    if (iVar1 != 0) {
      pcVar2 = (char *)(iVar1 + 1 + param_2);
      do {
        pcVar2 = pcVar2 + -1;
        if ((*pcVar2 == '/') || (*pcVar2 == '\\')) {
          iVar1 = iVar1 + 1;
          break;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (pcRam20103328 != (code *)0x0) {
      FUN_0c0ada0c(auStack_328,0x100,param_5,&stack0x00000004);
      FUN_0c0ad9e8(auStack_228,0x200,0x2cb39558,*(undefined4 *)(param_1 * 4 + 0x2cce5844),param_4,
                   auStack_328,param_2 + iVar1,param_3);
      (*pcRam20103328)(param_1,auStack_228);
    }
  }
  return;
}


