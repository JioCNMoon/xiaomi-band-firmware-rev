//  @ 0xc3ec720  (thumb)

undefined4 FUN_0c3ec720(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined1 auStack_20 [8];
  
  puVar3 = (undefined4 *)func_0x0c417e24();
  uVar4 = func_0x0c1006a4(param_1,2,0);
  if (uVar4 != 0) {
    if (uVar4 == 0x5a) {
      uVar4 = 1;
    }
    else if (uVar4 == 0xb4) {
      uVar4 = 2;
    }
    else {
      if (uVar4 != 0x10e) {
        uVar5 = func_0x0c105334(param_1,2,0x2c75a47a);
        return uVar5;
      }
      uVar4 = 3;
    }
  }
  piVar8 = (int *)*puVar3;
  if (((int *)*puVar3 != (int *)0x0) || (piVar8 = piRam200b3750, piRam200b3750 != (int *)0x0)) {
    *(byte *)(*piVar8 + 0x10) = *(byte *)(*piVar8 + 0x10) & 0xcf | (byte)((uVar4 & 3) << 4);
    psVar7 = (short *)*piVar8;
    if (((int)((uint)*(byte *)(psVar7 + 8) << 0x1e) < 0) &&
       (*(uint *)(*(int *)(psVar7 + 6) + 0xc) < (uint)((int)*psVar7 * (int)psVar7[1]))) {
      *(byte *)(psVar7 + 8) = *(byte *)(psVar7 + 8) & 0xfd;
      func_0x0c1d97ec(2,0x2c683d2f,0xf8,0x2c75b694,0x2c683d4c);
    }
    sVar1 = func_0x0c1d78fc(piVar8);
    sVar2 = func_0x0c1d7920(piVar8);
    for (uVar4 = 0; uVar4 < (uint)piVar8[9]; uVar4 = uVar4 + 1) {
      func_0x0c1ba580(auStack_20,*(int *)(piVar8[3] + uVar4 * 4) + 0x14);
      iVar6 = *(int *)(piVar8[3] + uVar4 * 4);
      *(short *)(iVar6 + 0x18) = *(short *)(iVar6 + 0x14) + sVar1 + -1;
      iVar6 = *(int *)(piVar8[3] + uVar4 * 4);
      *(short *)(iVar6 + 0x1a) = *(short *)(iVar6 + 0x16) + sVar2 + -1;
      func_0x0c1c0ad4(*(undefined4 *)(piVar8[3] + uVar4 * 4),0x2b,auStack_20);
    }
    func_0x0c066740(piVar8 + 0xd,0x100);
    func_0x0c066740(piVar8 + 0x4d,0x20);
    *(undefined2 *)(piVar8 + 0x55) = 0;
    if (piVar8[4] != 0) {
      func_0x0c1bb38a();
    }
    func_0x0c1c090c(0,&UNK_0c257487);
    if (*(code **)(*piVar8 + 0x44) != (code *)0x0) {
      (**(code **)(*piVar8 + 0x44))();
    }
  }
  return 0;
}


