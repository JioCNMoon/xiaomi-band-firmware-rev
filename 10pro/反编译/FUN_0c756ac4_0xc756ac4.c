// FUN_0c756ac4 @ 0xc756ac4  (thumb)

int FUN_0c756ac4(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  
  iVar2 = FUN_0c754c40();
  if (iVar2 == 0) {
    if (iRam2013c134 != 0) goto LAB_0c756ae2;
LAB_0c756b1c:
    uStack_28 = *param_1;
    uStack_24 = *(undefined2 *)(param_1 + 1);
    uStack_22 = 0x100;
    iVar2 = FUN_0c753714(&uStack_28);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(iVar2 + 8);
  }
  else {
    uVar3 = *(uint *)(iVar2 + 8);
    if (((uVar3 & 0x8005) == 0) && (iRam2013c134 != 0)) {
LAB_0c756ae2:
      uVar3 = 0;
      iStack_14 = iRam2013c134;
      do {
        puVar1 = (uint *)(iStack_14 + 8);
        iStack_14 = *(int *)(iStack_14 + -8);
        if ((*puVar1 & 0x8005) != 0) {
          uVar3 = uVar3 + 1;
        }
      } while (iStack_14 != 0);
      if (0xe < uVar3) {
        if (pcRam2013c168 == (code *)0x0) {
          return 0;
        }
        uStack_28 = *param_1;
        uStack_24 = *(undefined2 *)(param_1 + 1);
        uStack_22 = (ushort)uStack_22._1_1_ << 8;
        uStack_1c = 0x102;
        uStack_18 = 8;
        (*pcRam2013c168)(&uStack_28);
        return 0;
      }
      if (iVar2 == 0) goto LAB_0c756b1c;
      uVar3 = *(uint *)(iVar2 + 8);
    }
    uVar3 = uVar3 & 0xfffffeff;
    *(uint *)(iVar2 + 8) = uVar3;
  }
  *(uint *)(iVar2 + 8) = uVar3 | 0x8000;
  return iVar2;
}


