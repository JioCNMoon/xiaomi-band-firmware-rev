// FUN_0ca62528 @ 0xca62528  (thumb)

undefined4 * FUN_0ca62528(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  
  if (param_1 == 0) {
    puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfe878,0x175);
    bVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar6 = (int *)puVar5[5];
    while (piVar2 = piVar6, piVar2 != (int *)0x0) {
      piVar6 = (int *)*piVar2;
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar10 = getBasePriority();
        bVar4 = (byte)uVar10;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      *piVar2 = (int)piRam20134acc;
      bVar1 = (bool)isCurrentModePrivileged();
      piRam20134acc = piVar2;
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
    }
    puVar5[5] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar9);
    }
    return puVar5;
  }
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) {
    puVar5 = *(undefined4 **)(param_1 + 0x14);
    puVar7 = (undefined4 *)0x0;
    do {
      puVar3 = puVar5;
      puVar5 = (undefined4 *)*puVar3;
      if (puVar3[2] == param_2) {
        if (puVar7 == (undefined4 *)0x0) {
          *(undefined4 **)(param_1 + 0x14) = puVar5;
        }
        else {
          *puVar7 = puVar5;
        }
        *puVar3 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar8 & 0xff);
        }
        return puVar3;
      }
      puVar7 = puVar3;
    } while (puVar5 != (undefined4 *)0x0);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar8 & 0xff);
  }
  return (undefined4 *)0x0;
}


