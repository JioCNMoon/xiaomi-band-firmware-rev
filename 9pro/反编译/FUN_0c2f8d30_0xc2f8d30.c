// FUN_0c2f8d30 @ 0xc2f8d30  (thumb)

void FUN_0c2f8d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined4 uVar8;
  
  iVar5 = param_1;
  if (param_1 == 0) {
    param_1 = FUN_0c064b8a(0x2c6f028b,100,0,param_4,param_4);
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    puVar4 = puRam200b0e60;
    if (bVar1) {
      setBasePriority(0x80);
    }
    do {
      puVar6 = puVar4;
      puVar4 = puRam200b0e58;
      puVar2 = puRam200b0e5c;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c2f8d56;
      puVar4 = (undefined4 *)*puVar6;
    } while (*(int *)(param_1 + 0x34) != puVar6[0xc]);
    puVar3 = (undefined4 *)puVar6[1];
    puVar2 = puVar4;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar4;
      puVar2 = puRam200b0e60;
    }
    puRam200b0e60 = puVar2;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar3;
      puVar3 = puRam200b0e64;
    }
    puRam200b0e64 = puVar3;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar3 = puRam200b0e58;
    puVar6[1] = puRam200b0e5c;
    puVar4 = puVar6;
    puVar2 = puVar6;
    if (puVar3 != (undefined4 *)0x0) {
      *puRam200b0e5c = puVar6;
      puVar4 = puRam200b0e58;
    }
LAB_0c2f8d56:
    puRam200b0e5c = puVar2;
    puRam200b0e58 = puVar4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
    *(undefined4 *)(iVar5 + 0x34) = 0;
  }
  return;
}


