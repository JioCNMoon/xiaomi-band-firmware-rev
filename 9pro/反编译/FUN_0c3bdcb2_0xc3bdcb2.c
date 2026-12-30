// FUN_0c3bdcb2 @ 0xc3bdcb2  (thumb)

int FUN_0c3bdcb2(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x92) == '\0') {
    sVar5 = *(short *)(param_1 + 0x80);
    iVar2 = 0;
    if (((sVar5 <= param_2) && (sVar4 = *(short *)(param_1 + 0x82), param_2 <= sVar4)) &&
       (iVar2 = FUN_0c3bc5c6(), iVar2 != 0)) {
      sVar1 = FUN_0c1c08d0();
      iVar6 = (int)sVar1;
      do {
        iVar3 = FUN_0c468b4c(*(undefined4 *)(iVar2 + 0x1c));
        if (iVar3 == 0) {
          if (param_2 == sVar5) {
            return iVar2;
          }
        }
        else {
          sVar5 = sVar5 + -1;
        }
        iVar6 = (int)(short)((short)iVar6 + 1);
        iVar2 = FUN_0c1c073c(param_1,iVar6);
        sVar5 = sVar5 + 1;
        if (sVar4 < sVar5) goto LAB_0c3bdd68;
      } while (iVar2 != 0);
    }
  }
  else {
    if (((*(char *)(param_1 + 0x92) == '\x01') &&
        (sVar5 = *(short *)(param_1 + 0x80), sVar5 <= param_2)) &&
       (param_2 <= *(short *)(param_1 + 0x82))) {
      sVar4 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x98) <= (int)sVar4) break;
        if (param_2 == (short)(sVar4 + sVar5)) {
          return *(int *)(*(int *)(param_1 + 0x94) + sVar4 * 0x14 + 8);
        }
        sVar4 = sVar4 + 1;
      } while ((short)(sVar5 + sVar4) <= *(short *)(param_1 + 0x82));
    }
LAB_0c3bdd68:
    iVar2 = 0;
  }
  return iVar2;
}


