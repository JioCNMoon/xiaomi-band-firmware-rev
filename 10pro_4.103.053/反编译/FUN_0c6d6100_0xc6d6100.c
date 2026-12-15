// FUN_0c6d6100 @ 0xc6d6100  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d61d2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d61d6) */

void FUN_0c6d6100(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  FUN_0ca4ef40(6,0,0x2cc6e808,0x2cc6f35c,0x2cdd28f8);
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_0ca4ef40(4,0,0x2cc44718,0x2cc6f35c,0x2cdd28f8);
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x114);
  if (*pcVar4 == '\x14') {
    uVar3 = (uint)(byte)pcVar4[1];
    FUN_0ca4ef40(6,0,0x2cc6e830,0x2cc6f35c,0x2cdd28f8,uVar3);
    if (pcVar4[1] != '\x0f') {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc6e920,0x2cc6f35c,0x2cdd28f8,uVar3);
    iVar6 = *(int *)(param_2 + 0x108);
    if (iVar6 != 0) {
      iVar1 = *(int *)(iVar6 + 0xc);
      if (iVar1 != 0) {
        if (*(short *)(iVar6 + 8) != 0) {
          iVar5 = 0;
          do {
            FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar5 * 0x20 + 8));
            iVar5 = iVar5 + 1;
            iVar1 = *(int *)(iVar6 + 0xc);
          } while (iVar5 < (int)(uint)*(ushort *)(iVar6 + 8));
        }
        FUN_0ca57f88();
      }
      FUN_0ca57f88(iVar6);
      *(undefined4 *)(param_2 + 0x108) = 0;
    }
    uVar2 = FUN_0c6d6000(pcVar4 + 0x10);
    *(undefined4 *)(param_2 + 0x108) = uVar2;
    (*(code *)0x1c0658c5)(param_2 + 100);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc44740,0x2cc6f35c,0x2cdd28f8);
  return;
}


