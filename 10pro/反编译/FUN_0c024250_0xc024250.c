// FUN_0c024250 @ 0xc024250  (FUN_0c3a2658)

undefined4 FUN_0c024250(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = 1;
  if (((int)(uint)*(byte *)(param_1 + 0x200b27f8) >> (param_2 & 0xff) & 1U) != 0) {
    uVar5 = (uint)*(byte *)(param_1 + 0x200b27f8) & ~(1 << (param_2 & 0xff));
    *(char *)(param_1 + 0x200b27f8) = (char)uVar5;
    if (uVar5 == 0) {
      iVar3 = *(int *)(param_1 * 4 + 0x200b08b8);
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffffd;
      if (*(char *)(param_1 + 0x200b27cc) != -1) {
        fas_for();
      }
      if (*(char *)(param_1 + 0x200b27d0) != -1) {
        FUN_0c024208(param_1);
      }
      uVar1 = *(undefined1 *)(param_1 * 2 + 0x200b05b5);
      func_0x0c022688(uVar1);
      uVar2 = *(undefined1 *)(param_1 * 2 + 0x200b05b4);
      func_0x0c022688(uVar2);
      func_0x0c022578(uVar1);
      func_0x0c022578(uVar2);
    }
    uVar4 = 0;
  }
  return uVar4;
}


