// FUN_0c615478 @ 0xc615478  (thumb)

/* WARNING: Possible PIC construction at 0x0c61577a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615792: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6157aa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615c1a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615c32: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615c4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615c62: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615c7a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c615c66) */
/* WARNING: Removing unreachable block (ram,0x0c615c4e) */
/* WARNING: Removing unreachable block (ram,0x0c615c36) */
/* WARNING: Removing unreachable block (ram,0x0c615c1e) */
/* WARNING: Removing unreachable block (ram,0x0c6157ae) */
/* WARNING: Removing unreachable block (ram,0x0c615796) */
/* WARNING: Removing unreachable block (ram,0x0c61577e) */
/* WARNING: Removing unreachable block (ram,0x0c615c7e) */
/* WARNING: Removing unreachable block (ram,0x0c6157f4) */
/* WARNING: Removing unreachable block (ram,0x0c615bd4) */
/* WARNING: Removing unreachable block (ram,0x0c615c04) */
/* WARNING: Removing unreachable block (ram,0x0c615800) */
/* WARNING: Removing unreachable block (ram,0x0c615828) */
/* WARNING: Removing unreachable block (ram,0x0c615834) */
/* WARNING: Removing unreachable block (ram,0x0c61583a) */
/* WARNING: Removing unreachable block (ram,0x0c61584c) */
/* WARNING: Removing unreachable block (ram,0x0c615850) */
/* WARNING: Removing unreachable block (ram,0x0c61585e) */
/* WARNING: Removing unreachable block (ram,0x0c615864) */
/* WARNING: Removing unreachable block (ram,0x0c615868) */
/* WARNING: Removing unreachable block (ram,0x0c61586c) */
/* WARNING: Removing unreachable block (ram,0x0c6158ba) */
/* WARNING: Removing unreachable block (ram,0x0c6158c8) */

void FUN_0c615478(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  undefined4 uStack_9c;
  undefined8 uStack_60;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  int iStack_4c;
  
  piVar1 = (int *)func_0x0c596660(0x48);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4a134,0x2cc49d08,0x2cdc66c8);
    return;
  }
  func_0x0c595e00(piVar1,0,0x48);
  *(int **)(param_1 + 0x44) = piVar1;
  iVar2 = FUN_0c60f1d8();
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4a170,0x2cc49d08,0x2cdc66c8);
    return;
  }
  piVar1[5] = param_2;
  (**(code **)(iVar2 + 100))(iVar2,0xc615271,param_2,piVar1);
  iVar2 = FUN_0ca41974(uRam2cdc3e9c);
  piVar1[7] = iVar2;
  iVar2 = FUN_0ca41974(uRam2cdc3e98);
  piVar1[8] = iVar2;
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x5c))(*piVar1,0xc61513d,param_2,piVar1);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)func_0x0c595db0(*puVar3);
  }
  piVar1[6] = (int)puVar3;
  uVar4 = FUN_0ca41974(0x2cc4a120);
  iVar2 = FUN_0c89e6e4(param_2,uVar4,1,0,0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4a1a0,0x2cc49d08,0x2cdc66c8);
    return;
  }
  FUN_0c5f9860(iVar2,0xffffff);
  iVar2 = func_0x0c597170(param_2);
  piVar1[0xc] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  FUN_0c909364(iVar2,0x20119f44,0xff,0);
  iVar2 = piVar1[0xc];
  uVar4 = FUN_0ca41974(0x2cc4a1c8);
  func_0x0c595c20(iVar2,uVar4);
  func_0x0c5966a0(piVar1[0xc],0xffffff,0);
  func_0x0c595b38(piVar1[0xc],2,0);
  iVar2 = func_0x0c597170(param_2);
  piVar1[0xd] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  func_0x0c596248(iVar2,0xa4,0x20);
  FUN_0c909364(piVar1[0xd],0x20119f44,0xff,0);
  iVar2 = piVar1[0xd];
  uVar4 = FUN_0ca41974(0x2cc4a1e0);
  func_0x0c595c20(iVar2,uVar4);
  func_0x0c5966a0(piVar1[0xd],0xffffff,0);
  func_0x0c595b38(piVar1[0xd],2,0);
  puVar3 = (undefined4 *)piVar1[6];
  if (puVar3[0xb] == 4) {
    uStack_9c = *puVar3;
    iVar2 = puVar3[1];
  }
  else {
    uStack_60 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_60,auStack_54);
    uStack_9c = uStack_50;
    iVar2 = iStack_4c;
  }
  if ((char)piVar1[9] != '\x01') {
    func_0x0c596248(piVar1[0xc],0xa4,0x20);
    func_0x0c596248(piVar1[0xd],0xa4,0x20);
    iVar5 = FUN_0c8a1478(param_2);
    piVar1[1] = iVar5;
    if (iVar5 == 0) {
      return;
    }
    func_0x0c597290(piVar1[0xc],1,0,0x4a);
    (**(code **)(iRam200eade4 + 0x6c))(param_1,piVar1[1]);
    func_0x0c5966a0(piVar1[1],0xffffff,0);
    func_0x0c596f00(piVar1[1],0xfffffff8,0);
    func_0x0c5964c0(piVar1[1],0xa4);
    iVar5 = piVar1[1];
    uVar4 = FUN_0c909348(0x2011a28c);
    func_0x0c595d58(iVar5,uVar4,0);
    FUN_0c8a1654(piVar1[1],3);
    FUN_0c8a1688(piVar1[1],0,0x17,1);
    func_0x0c596ac8(piVar1[1],piVar1[0xc],0xe,0,0x11);
    FUN_0c8a18d4(piVar1[1],iVar2);
    FUN_0c8a1494(piVar1[1],1);
    iVar2 = FUN_0c8a1478(param_2);
    piVar1[2] = iVar2;
    if (iVar2 == 0) {
      return;
    }
    func_0x0c596ac8(piVar1[0xd],piVar1[0xc],0x14,0,0);
    (**(code **)(iRam200eade4 + 0x6c))(param_1,piVar1[2]);
    func_0x0c5966a0(piVar1[2],0xffffff,0);
    func_0x0c596f00(piVar1[2],0xfffffff8,0);
    func_0x0c5964c0(piVar1[2],0xa4);
    iVar2 = piVar1[2];
    uVar4 = FUN_0c909348(0x2011a28c);
    func_0x0c595d58(iVar2,uVar4,0);
    FUN_0c8a1654(piVar1[2],3);
    FUN_0c8a1688(piVar1[2],0,0x3b,1);
    func_0x0c596ac8(piVar1[2],piVar1[0xd],0xe,0,0x11);
    goto LAB_0c61570a;
  }
  func_0x0c596248(piVar1[0xc],0x58,0x20);
  func_0x0c596248(piVar1[0xd],0x58,0x20);
  iVar5 = FUN_0c8a1478(param_2);
  piVar1[4] = iVar5;
  if (iVar5 == 0) {
    return;
  }
  (**(code **)(iRam200eade4 + 0x6c))(param_1,iVar5);
  FUN_0c8a1494(piVar1[4],0);
  func_0x0c5966a0(piVar1[4],0xffffff,0);
  func_0x0c5964c0(piVar1[4],0x58);
  func_0x0c596f00(piVar1[4],0x10,0);
  uVar6 = FUN_0c8fd8bc();
  if ((uVar6 < 0x1d) && ((int)((0x1000080eU >> (uVar6 & 0xff)) << 0x1f) < 0)) {
    FUN_0c909364(piVar1[4],0x2011a100,0xff,0);
    FUN_0c8a1654(piVar1[4],3);
    FUN_0c8a17a4(piVar1[4],piVar1 + 7,2);
    if (iVar2 != 0) {
LAB_0c615c80:
      uVar8 = iVar2 - 0xd;
      if (uVar8 < 0xb) {
        iVar2 = 1;
      }
      else if (iVar2 == 0xc) {
        uVar8 = 0xb;
        iVar2 = 1;
      }
      else if (iVar2 == 0x18) {
        uVar8 = 0xb;
        iVar2 = 0;
      }
      else {
        uVar8 = iVar2 - 1;
        iVar2 = 0;
      }
      goto LAB_0c615bbe;
    }
    uVar8 = 0xb;
    iVar5 = piVar1[4];
LAB_0c6159fc:
    if (-1 < (int)((0x1000080eU >> (uVar6 & 0xff)) << 0x1f)) goto LAB_0c615bc8;
    func_0x0c597290(iVar5,7,4);
  }
  else {
    FUN_0c909364(piVar1[4],0x2011a124,0xff,0);
    FUN_0c8a1654(piVar1[4],3);
    FUN_0c8a17a4(piVar1[4],piVar1 + 7,2);
    if (iVar2 != 0) goto LAB_0c615c80;
    uVar8 = 0xb;
LAB_0c615bbe:
    iVar5 = piVar1[4];
    if (uVar6 < 0x1d) goto LAB_0c6159fc;
LAB_0c615bc8:
    func_0x0c597290(iVar5,7,0xf4,4);
  }
  FUN_0c8a18d4(piVar1[4],iVar2);
  iVar2 = FUN_0c8a1478(param_2);
  piVar1[1] = iVar2;
  if (iVar2 != 0) {
    (**(code **)(iRam200eade4 + 0x6c))(param_1,iVar2);
    func_0x0c5966a0(piVar1[1],0xffffff,0);
    func_0x0c596f00(piVar1[1],0);
    func_0x0c5964c0(piVar1[1],0x58);
    iVar2 = piVar1[1];
    uVar4 = FUN_0c909348(0x2011a280);
    func_0x0c595d58(iVar2,uVar4,0);
    FUN_0c8a1654(piVar1[1],3);
    FUN_0c8a1688(piVar1[1],1,0xc);
    if ((uVar6 < 0x1d) && ((int)((0x1000080eU >> (uVar6 & 0xff)) << 0x1f) < 0)) {
      uVar4 = 0x78;
    }
    else {
      uVar4 = 4;
    }
    func_0x0c597290(piVar1[0xc],1,uVar4,0x4a);
    func_0x0c596ac8(piVar1[1],piVar1[0xc],0xe,0,0x13);
    FUN_0c8a18d4(piVar1[1],uVar8);
    FUN_0c8a1494(piVar1[1],1);
    iVar2 = FUN_0c8a1478(param_2);
    piVar1[2] = iVar2;
    if (iVar2 != 0) {
      (**(code **)(iRam200eade4 + 0x6c))(param_1,iVar2);
      func_0x0c5966a0(piVar1[2],0xffffff,0);
      func_0x0c596f00(piVar1[2],0);
      func_0x0c5964c0(piVar1[2],0x58);
      iVar2 = piVar1[2];
      uVar4 = FUN_0c909348(0x2011a280);
      func_0x0c595d58(iVar2,uVar4,0);
      FUN_0c8a1654(piVar1[2],3);
      FUN_0c8a1688(piVar1[2],0,0x3b,1);
      func_0x0c596ac8(piVar1[0xd],piVar1[0xc],0x14,0x20,0);
      func_0x0c596ac8(piVar1[2],piVar1[0xd],0xe,0,0x13);
LAB_0c61570a:
      FUN_0c8a18d4(piVar1[2],uStack_9c);
      FUN_0c8a1494(piVar1[2],1);
      uVar4 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar4,0x2cc4a1f8);
      func_0x0c596248(uVar4,0x150,0x20);
      func_0x0c597290(uVar4,2,0,0x7a);
      uVar4 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar4,0x2cc4a220);
      func_0x0c596248(uVar4,0x150,0x20);
      func_0x0c597290(uVar4,5,0,0xffffff7c);
      if ((char)piVar1[9] == '\x01') {
        puVar7 = &UNK_0c615dfd;
        iVar2 = piVar1[1];
      }
      else {
        puVar7 = (undefined *)0xc615ccd;
        iVar2 = piVar1[1];
      }
      (*(code *)0x2c6c0d)(iVar2,puVar7,0x12,piVar1);
      return;
    }
  }
  return;
}


