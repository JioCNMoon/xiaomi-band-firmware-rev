// FUN_0c9f1e2c @ 0xc9f1e2c  (thumb)

undefined4 FUN_0c9f1e2c(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  int extraout_r1;
  byte bVar4;
  uint *puVar6;
  undefined4 uVar5;
  
  puVar6 = *(uint **)(param_1 + 0x20);
  if (puVar6 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf7688,0x406,0);
  }
  else {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar3 = *puVar6;
    *puVar6 = uVar3 + 1;
    if (uVar3 + 1 != 0) {
      if (0 < *(short *)((int)puVar6 + 0x2e)) {
        *puVar6 = uVar3;
        *(byte *)(puVar6 + 0xb) = (byte)puVar6[0xb] | 2;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
        return 0;
      }
      *puVar6 = uVar3;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      if ((*puVar6 & 0xffff) == 0) {
        FUN_0ca67c64(puVar6 + 1);
        FUN_0ca67c64(puVar6 + 5);
        FUN_0ca420b8(puVar6 + 0xc);
        FUN_0ca57f88(puVar6);
        return 0;
      }
      goto LAB_0c9f1ea8;
    }
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
LAB_0c9f1ea8:
  uVar2 = FUN_0ca3dfe4(0x2ccf7688,0x85);
  *(undefined1 *)(extraout_r1 + 0x1a) = uVar2;
  return 0;
}


