// inherit @ 0xc5210ad  (thumb)

/* WARNING: Possible PIC construction at 0x0c52110e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c521112) */

int inherit(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r3;
  uint uVar7;
  uint *puVar8;
  uint uStack_18;
  undefined4 uStack_c;
  
  if ((*(ushort *)(param_2 + 0xe) & 0x400) != 0) {
    if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x13)) {
      param_2 = *(int *)(param_2 + 8);
    }
    func_0x0c9c2d70(*(undefined4 *)(param_1 + 4),param_2);
    return 1;
  }
  iVar3 = func_0x0ca3dfe4(0x2cc09220,0x692);
  uStack_c = 0xc5210d3;
  puVar8 = &uStack_18;
  uStack_18 = extraout_r3;
  if ((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1f) < 0) {
    iVar4 = func_0x0c9c1eac(*(undefined4 *)(iVar3 + 0x2c),*(uint *)(iVar3 + 0x24) & 0xfffffffe);
    bVar1 = *(byte *)(iVar3 + 0x18);
  }
  else {
    bVar1 = *(byte *)(iVar3 + 0x18);
    iVar4 = iVar3;
  }
  uVar7 = (uint)bVar1;
  iVar2 = uVar7 << 0x1f;
  if (iVar2 < 0) {
    uVar6 = *(uint *)(iVar3 + 0x18);
    uVar5 = *(undefined4 *)(iVar3 + 0x20);
    uStack_c = 0xc521113;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f)) {
      return iVar4;
    }
    uVar6 = *(uint *)(iVar3 + 0xc);
    uVar5 = *(undefined4 *)(iVar3 + 0x14);
    puVar8 = (uint *)((int)register0x00000054 + -8);
    uVar7 = uStack_18;
  }
  puVar8[-1] = uStack_c;
  puVar8[-2] = (uint)puVar8;
  iVar3 = func_0x0c9c1e9c(uVar5,uVar6 & 0xfffffffe,iVar2,uVar7);
  return iVar3;
}


