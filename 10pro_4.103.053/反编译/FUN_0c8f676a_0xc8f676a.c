// FUN_0c8f676a @ 0xc8f676a  (thumb)

undefined4 FUN_0c8f676a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar6;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined2 auStack_21 [2];
  undefined2 *puVar5;
  
  uStack_24 = param_3;
  uStack_22 = param_4;
  puVar5 = &uStack_24;
  do {
    puVar4 = (undefined2 *)((int)puVar5 + 1);
    FUN_0c8ee5dc(2,*(undefined1 *)puVar5,0xc8f4aa1,0);
    puVar5 = puVar4;
  } while (puVar4 != auStack_21);
  FUN_0c27e970(uRam200fdf10,0x20118948,0xc8f4689);
  FUN_0c2809d0(uRam200fdf10,0x201188e8);
  uRam20118994 = 0x20118994;
  uRam20118998 = 0x20118994;
  uRam2011899c = 0x2011899c;
  uRam201189a0 = 0x2011899c;
  func_0x0c596e18(0x201189a8,0,0x118);
  uRam20118a2c = 1;
  FUN_0ca4ecfc(0x201189ac,0x2ccd4308,0x80);
  uRam20118a2d = FUN_0c54c948(0x2ccd3ae4,0);
  iVar2 = FUN_0c9141f0(0x2ccd1054,0x2ccd3948);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd433c,0x2ccd3170,0x2ce03ae4,0x2ccd3990);
    iVar2 = FUN_0c9141f0(0x2ccd1054,0x2ccd39a0);
joined_r0x0c8f68ea:
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd433c,0x2ccd3170,0x2ce03ae4,0x2ccd3990);
      goto LAB_0c8f684e;
    }
    iVar3 = FUN_0ca57fd4();
    if (iVar3 != 0) {
      FUN_0c914678(0x2ccd1054,0x2ccd39a0,iVar3,iVar2);
      FUN_0ca4ef40(6,0,0x2ccd39c4,0x2ccd3170,0x2ce03ae4,0x2ccd3990,iVar3);
      uRam20118ac0 = FUN_0c1ff578(iVar3);
      FUN_0c8f3b10(uRam20118ac0,0x20118994);
      FUN_0ca57f88(iVar3);
      goto LAB_0c8f684e;
    }
  }
  else {
    iVar3 = FUN_0ca57fd4();
    if (iVar3 != 0) {
      FUN_0c914678(0x2ccd1054,0x2ccd3948,iVar3,iVar2);
      FUN_0ca4ef40(6,0,0x2ccd396c,0x2ccd3170,0x2ce03ae4,0x2ccd3990,iVar3);
      uRam20118ac4 = FUN_0c1ff578(iVar3);
      FUN_0c8f3b10(uRam20118ac4,0x2011899c);
      FUN_0ca57f88(iVar3);
      iVar2 = FUN_0c9141f0(0x2ccd1054,0x2ccd39a0);
      goto joined_r0x0c8f68ea;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccd4318,0x2ccd3170,0x2ce03ae4,0x2ccd3438);
LAB_0c8f684e:
  iVar2 = FUN_0c54c948(0x2cbcc124,0xffffffff);
  if (iVar2 == -1) {
    FUN_0ca4ef40(4,0,0x2ccd4358,0x2ccd3170,0x2ce03cbc,0x2ccd3438);
    uRam2011898d = 0;
  }
  else {
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    uRam2011898d = (undefined1)iVar2;
  }
  iVar2 = FUN_0c54c764(0x2ccd3b2c,1);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uRam200eb410 = (undefined1)iVar2;
  FUN_0ca4ef40(6,0,0x2ccd4380,0x2ccd3170,0x2ce03cbc,0x2ccd3438,uRam2011898d,1,iVar2);
  FUN_0c8ee498(0x2ce0684c,0xc8f5e95,0);
  FUN_0c8f7330(9,0xc8f4a25,0);
  uRam2011898c = FUN_0c8f44dc();
  if (iRam20118988 != 0) {
    return 0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar6 = *(undefined4 *)(iRam2011894c + 0x144);
  do {
    iVar2 = FUN_0ca2a76c(uVar6,0x2ccef414,1);
    if (iVar2 != -1) {
      if (iVar2 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar1 = (int *)FUN_0ca40254();
  } while (*piVar1 == 4);
  while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
         (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return 0;
}


