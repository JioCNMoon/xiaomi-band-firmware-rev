// FUN_0c339340 @ 0xc339340  (thumb)

undefined4 *
FUN_0c339340(undefined4 param_1,ushort param_2,undefined2 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  bool bVar8;
  int iVar9;
  
  iVar9 = param_4;
  puVar1 = (undefined4 *)FUN_0c071170(0x5c);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar1,0,0x5c);
    uVar6 = (uint)bRam200d54aa;
    if (uVar6 < 0x20) {
      bVar4 = bRam200d54aa + 1;
    }
    else {
      bVar4 = 0;
    }
    iVar5 = (bRam200d54aa >> 5) + 2;
    uVar3 = *(uint *)(iVar5 * 4 + 0x200d54a8);
    uVar2 = 1 << (uVar6 & 0x1f);
    bVar8 = (uVar3 & uVar2) != 0;
    if (bVar8) {
      uVar6 = 0xfffffff4;
    }
    else {
      uVar3 = uVar3 | uVar2;
    }
    bRam200d54aa = bVar4;
    if (!bVar8) {
      *(uint *)(iVar5 * 4 + 0x200d54a8) = uVar3;
    }
    *(ushort *)(puVar1 + 9) = param_2;
    *(short *)(puVar1 + 10) = (short)uVar6;
    puVar1[0x16] = param_5;
    sVar7 = (param_2 & 0x1f) * 2;
    if (param_4 != 0) {
      sVar7 = sVar7 + 1;
    }
    *(undefined2 *)(puVar1 + 0xb) = 0xff;
    puVar1[0xc] = 0xffffffff;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    *(undefined1 *)(puVar1 + 0x12) = 0xd;
    *(undefined1 *)(puVar1 + 0x15) = 0;
    *(short *)((int)puVar1 + 0x26) = (short)((uVar6 & 0xffff) << 6) + sVar7;
    *(char *)(puVar1 + 7) = (char)param_4;
    *(undefined2 *)((int)puVar1 + 0x2a) = param_3;
    func_0x0c4349f0((int)puVar1 + 0x1d,param_1,6,0,iVar9);
    *puVar1 = puRam200d54b4;
    puVar1[1] = 0x200d54b4;
    *(undefined4 **)((int)puRam200d54b4 + 4) = puVar1;
    puRam200d54b4 = puVar1;
  }
  return puVar1;
}


