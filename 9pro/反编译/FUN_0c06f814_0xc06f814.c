// FUN_0c06f814 @ 0xc06f814  (thumb)

undefined4 * FUN_0c06f814(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar6;
  short *psVar7;
  undefined4 uVar5;
  
  psVar7 = (short *)0x200980bc;
  if (param_1 == 0) {
    psVar7 = (short *)0x20097edc;
  }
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
  uVar6 = (uint)bVar4;
  if (((*psVar7 < 1) && ((param_1 == 0 || ((short)uRam20097edc < 0x101)))) ||
     (puRam200afd40 == (undefined4 *)0x0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6);
    }
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puRam200afd40;
    uRam20097edc = uRam20097edc - 1;
    puVar2 = puRam200afd40;
    puRam200afd40 = puVar3;
    if ((int)((uint)uRam20097edc << 0x10) < 0) {
      uVar6 = 0;
      puVar2 = (undefined4 *)FUN_0c064b8a(0x2c5e5ab1,0x116,0,(uint)uRam20097edc << 0x10,param_4);
    }
    sRam200980bc = sRam200980bc + -1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6);
    }
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
  }
  return puVar2;
}


