// FUN_0c06f82a @ 0xc06f82a  (thumb)

undefined4 * FUN_0c06f82a(int param_1,undefined4 param_2,ushort *param_3,short *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)param_3 & 0xff;
  if (((*param_4 < 1) && ((param_1 == 0 || (*(short *)(uint)*param_3 < 0x101)))) ||
     (puRam200afd40 == (undefined4 *)0x0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4);
    }
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puRam200afd40;
    uRam20097edc = uRam20097edc - 1;
    puVar2 = puRam200afd40;
    puRam200afd40 = puVar3;
    if ((int)((uint)uRam20097edc << 0x10) < 0) {
      uVar4 = 0;
      puVar2 = (undefined4 *)FUN_0c064b8a(0x2c5e5ab1,0x116,0);
    }
    sRam200980bc = sRam200980bc + -1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4);
    }
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
  }
  return puVar2;
}


