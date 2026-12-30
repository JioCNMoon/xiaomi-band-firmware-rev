// FUN_0c229000 @ 0xc229000  (thumb)

void FUN_0c229000(int *param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 auStack_118 [256];
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a1307,0x2c6955b4);
  }
  else {
    uVar6 = *puVar3;
    pcVar4 = (char *)puVar3[1];
    pcVar1 = pcVar4;
    while (pcVar5 = pcVar1, uVar2 = func_0x0c434888(pcVar4),
          (uint)((int)pcVar5 - (int)pcVar4) < uVar2) {
      pcVar1 = pcVar5 + 1;
      if (*pcVar5 == '.') {
        *pcVar5 = '_';
      }
    }
    FUN_0c43770c(pcVar4,0,auStack_118,0x100);
    FUN_0c2e6e1c(uVar6,auStack_118);
  }
  return;
}


