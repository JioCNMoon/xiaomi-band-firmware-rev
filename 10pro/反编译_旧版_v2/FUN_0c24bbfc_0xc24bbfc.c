// FUN_0c24bbfc @ 0xc24bbfc  (FUN_0c3a2658)

int FUN_0c24bbfc(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_68 [84];
  
  if (*(char *)(param_1 + 0x390) != '\0') {
    iVar1 = func_0x0c25a1e8(*(undefined4 *)(param_1 + 0x388),*(undefined4 *)(param_1 + 0x38c),
                            &uStack_94);
    if (iVar1 != 0) {
      func_0x0c23f74c(param_1,0x2cb42ff4);
      return iVar1;
    }
    uVar2 = *(byte *)(param_1 + 0x390) - 1 & 0xff;
    if (2 < uVar2) {
      return 0x2b;
    }
    uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2ccf5dc0);
    iVar1 = func_0x0c2617ec(param_1,uVar3,*(undefined4 *)(uVar2 * 4 + 0x2ccf5db4));
    if (iVar1 == 0) {
      if (iStack_7c == 0) {
        iStack_7c = 6;
      }
      else {
        iStack_7c = iStack_7c + -1;
      }
      func_0x0c2537cc(auStack_68,0x50,0x2cb43008,uVar3,*(undefined4 *)(iStack_7c * 4 + 0x2ccf6528),
                      uStack_88,*(undefined4 *)(iStack_84 * 4 + 0x2ccf64f8),iStack_80 + 0x76c,
                      uStack_8c,uStack_90,uStack_94);
      iVar1 = func_0x0c240d78(param_2,auStack_68);
      return iVar1;
    }
  }
  return 0;
}


