// FUN_0c3e5ff0 @ 0xc3e5ff0  (thumb)

void FUN_0c3e5ff0(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  
  uVar1 = func_0x0c5975d8(param_2);
  if ((uVar1 - 4 < 9) && (uVar1 == *(byte *)(uVar1 + 0x2cda9ea0))) {
    pcVar3 = *(char **)(uVar1 * 8 + 0x2cda9e38);
    if ((*param_2 == *pcVar3) &&
       (iVar2 = FUN_0ca4ed90(param_2 + 1,pcVar3 + 1,uVar1 - 1), iVar2 == 0)) {
      func_0x0c596c48(param_1 + 0x24,*(undefined1 *)(uVar1 * 8 + 0x2cda9e3c));
      puVar6 = *(undefined4 **)(param_1 + 0x40);
      puVar4 = *(undefined4 **)(param_1 + 0x3c);
      if (puVar6 != *(undefined4 **)(param_1 + 0x3c)) {
        do {
          puVar5 = puVar4 + 1;
          func_0x0c5974f8(*puVar4,param_1 + 0x24);
          puVar4 = puVar5;
        } while (puVar6 != puVar5);
        return;
      }
    }
  }
  return;
}


