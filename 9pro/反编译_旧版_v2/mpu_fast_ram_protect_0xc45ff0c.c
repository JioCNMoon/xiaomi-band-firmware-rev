// mpu_fast_ram_protect @ 0xc45ff0c  (thumb)

void mpu_fast_ram_protect(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar7 = 0;
  func_0x0c06b0e8(6,0x2c77f19b,0x2c69f2e0,0x2c791611,0x22);
  iVar2 = iRam200a4070;
  while (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + iRam200a406c + 4);
    if ((*(int *)(*piVar1 + 4) << 1 | (uint)(*(byte *)(*piVar1 + 3) >> 7)) == 0x22) {
      uVar7 = uVar7 + 1 & 0xff;
    }
  }
  iVar2 = func_0x0c1d78e8(uVar7 << 6);
  if (iVar2 != 0) {
    uVar9 = 0;
    iVar5 = iRam200a4070;
    while (iVar5 != 0) {
      iVar8 = *(int *)(iRam200a406c + iVar5 + 4);
      puVar4 = *(undefined4 **)(iVar5 + 4);
      iVar5 = iVar8;
      if ((puVar4[1] << 1 | (uint)(*(byte *)((int)puVar4 + 3) >> 7)) == 0x22) {
        uVar3 = puVar4[1];
        puVar6 = (undefined4 *)(iVar2 + uVar9 * 8);
        *puVar6 = *puVar4;
        puVar6[1] = uVar3;
        uVar9 = uVar9 + 1 & 0xff;
        func_0x0c3dcc84();
      }
    }
    uRam200cb740 = 4;
    uRam200cb75c = (undefined1)uVar7;
    iRam200cb758 = iVar2;
    func_0x0c3b466c(0x1d,0x200cb740,1);
    func_0x0c1d8498(iVar2);
  }
  return;
}


