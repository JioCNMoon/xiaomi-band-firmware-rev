//  @ 0xc3e2e70  (thumb)

void FUN_0c3e2e70(uint *param_1)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char acStack_4bc [8];
  uint *puStack_4b4;
  uint uStack_4b0;
  undefined1 uStack_4ac;
  uint uStack_4a8;
  undefined1 uStack_4a4;
  undefined *puStack_49c;
  undefined1 auStack_a8 [144];
  
  iVar4 = 0;
  for (iVar9 = *(int *)((int)param_1 + iRam200a2ff4); iVar9 != 0;
      iVar9 = *(int *)(iVar9 + iRam200a2ff4)) {
    iVar8 = iVar4;
    if (((int)((uint)*(byte *)(iVar9 + 0x98) << 0x1f) < 0) &&
       (iVar2 = FUN_0c3db5ae(param_1,iVar9), iVar8 = iVar9, iVar2 == 0)) {
      FUN_0c3dc588(iVar9);
      iVar8 = iVar4;
    }
    iVar4 = iVar8;
  }
  if ((param_1[4] == 0) || (param_1[5] == 0)) {
    func_0x0c06b0e8(6,0x2c7577f9,0x2c6d53ef,0x2c75865f,*param_1);
LAB_0c3e2ea2:
    if (iVar4 != 0) {
      FUN_0c3dc588(iVar4);
    }
    return;
  }
  iVar9 = FUN_0c3ddbb4();
  if ((iVar9 != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1d))) {
    uVar6 = 0x2c755b21;
LAB_0c3e2eec:
    func_0x0c06b0e8(6,uVar6,0x2c6d53ef,0x2c75865f);
    goto LAB_0c3e2ea2;
  }
  func_0x0c2ea340(acStack_4bc);
  if ((acStack_4bc[0] == '\x01') && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1c))) {
    uVar6 = 6;
    uVar7 = 0x2c75781e;
LAB_0c3e2f12:
    func_0x0c06b0e8(uVar6,uVar7,0x2c6d53ef,0x2c75865f);
    return;
  }
  for (iVar9 = *(int *)((int)param_1 + iRam200a2ff4 + 4); iVar9 != 0;
      iVar9 = *(int *)(iVar9 + iRam200a2ff4 + 4)) {
    if ((int)((uint)*(byte *)(iVar9 + 0x98) << 0x1f) < 0) {
      uVar6 = 0x2c757836;
      goto LAB_0c3e2eec;
    }
  }
  puVar3 = (uint *)FUN_0c3db144(param_1[5]);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)func_0x0c1d7e94(0x200adc60);
    if (puVar3 == (uint *)0x0) {
      func_0x0c06b0e8(3,0x2c69ca09,0x2c6d53ef,0x2c7585a9);
      iVar4 = func_0x0c434888(param_1[5]);
      uRam00000000 = func_0x0c1d78e8(iVar4 + 1);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3e2f52);
      (*pcVar1)();
    }
    func_0x0c066740(puVar3,0x10);
    iVar4 = func_0x0c434888(param_1[5]);
    uVar5 = func_0x0c1d78e8(iVar4 + 1);
    *puVar3 = uVar5;
    if (uVar5 == 0) {
      uVar6 = 3;
      uVar7 = 0x2c69ca09;
      goto LAB_0c3e2f12;
    }
    func_0x0c0669b4(uVar5,param_1[5]);
  }
  func_0x0c4349c0(&puStack_4b4,0,0x49c);
  puStack_4b4 = puVar3;
  if (puVar3[1] == 0) {
    if (puVar3[3] != 0) {
      func_0x0c06b0e8(6,0x2c757882,0x2c6d53ef,0x2c75865f);
      puVar3[3] = *param_1;
      goto LAB_0c3e3002;
    }
    func_0x0c06b0e8(6,0x2c75785d,0x2c6d53ef,0x2c75865f);
    uVar5 = *param_1;
    puVar3[2] = 0;
    puVar3[3] = uVar5;
    uStack_4ac = 1;
    uStack_4a8 = *puVar3;
    uStack_4a4 = 0;
    puStack_49c = &UNK_0c46148d;
  }
  else {
    puVar3[2] = *param_1;
    uVar6 = 0x2c68ec59;
    if ((char)param_1[6] == '\0') {
      uVar6 = 0x2c6af372;
    }
    uStack_4b0 = puVar3[1];
    func_0x0c06b0e8(6,0x2c756d21,0x2c6d53ef,0x2c75865f,uVar6);
    uStack_4ac = 8;
    uStack_4a8 = (uint)(byte)param_1[6];
    func_0x0c3c870c(&puStack_4b4);
    func_0x0c06b0e8(6,0x2c756d37,0x2c6d53ef,0x2c75865f);
    uStack_4ac = 0x28;
    func_0x0c4349c0(auStack_a8,0,0x80);
    func_0x0c0669b4(&uStack_4a8,param_1[4]);
  }
  func_0x0c3c870c(&puStack_4b4);
LAB_0c3e3002:
  *(byte *)(param_1 + 0x26) = (byte)param_1[0x26] | 1;
  return;
}


