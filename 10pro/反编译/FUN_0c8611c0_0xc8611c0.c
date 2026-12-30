// FUN_0c8611c0 @ 0xc8611c0  (thumb)

uint FUN_0c8611c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_2 + 4);
  bVar2 = *(byte *)(param_1 + 8);
  uVar8 = (uint)bVar2;
  if ((bVar1 & 1) == 0) {
    uVar7 = (uint)(bVar1 >> 1);
    if ((bVar2 & 1) != 0) goto LAB_0c86121e;
    if (uVar7 != bVar2 >> 1) {
      return uVar8 & 1;
    }
    iVar6 = param_1 + 9;
LAB_0c8611fc:
    if (uVar7 != 0) {
      pcVar3 = (char *)(param_2 + 4);
      pcVar5 = (char *)(iVar6 + -1);
      do {
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
        if (*pcVar3 != *pcVar5) {
          return 0;
        }
      } while (param_2 + (uVar7 - (int)pcVar3) + 4 != 0);
    }
  }
  else {
    uVar7 = *(uint *)(param_2 + 8);
    if ((bVar2 & 1) == 0) {
      if (uVar7 != bVar2 >> 1) {
        return uVar8 & 1;
      }
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      iVar6 = param_1 + 9;
    }
    else {
LAB_0c86121e:
      uVar8 = *(uint *)(param_1 + 0xc);
      if (uVar8 != uVar7) {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x10);
      if ((bVar1 & 1) == 0) goto LAB_0c8611fc;
      uVar4 = *(undefined4 *)(param_2 + 0xc);
    }
    iVar6 = FUN_0c130b48(uVar4,iVar6,uVar7,uVar8,param_4);
    if (iVar6 != 0) {
      return 0;
    }
  }
  return (uint)(*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x14));
}


