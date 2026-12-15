// FUN_0c4ebba0 @ 0xc4ebba0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4ebba0(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  uint uVar10;
  undefined4 unaff_r9;
  uint uVar11;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  uint uVar12;
  undefined4 in_lr;
  char cVar13;
  char in_OV;
  undefined8 uVar14;
  undefined4 in_stack_00000000;
  
  puVar2 = (uint *)((uint)*(byte *)(param_1 + 4) << 0x1f);
  if ((int)puVar2 < 0) {
    in_OV = false;
    if (*(int *)(param_1 + 8) != 0) {
      iVar9 = *(int *)(param_1 + 0xc);
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x78);
LAB_0c4ebc3a:
      FUN_0c3e2e04(uVar6,0xb,iVar9);
      piVar4 = *(int **)(*(int *)(param_1 + 0x24) + 0x7c);
      if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
        iVar9 = *(int *)(param_1 + 0xc);
      }
      else {
        iVar9 = param_1 + 5;
      }
      puVar2 = (uint *)(**(code **)(*piVar4 + 0x50))(piVar4,0xb,iVar9);
    }
  }
  else if (*(byte *)(param_1 + 4) >> 1 != 0) {
    in_OV = SCARRY4(param_1,5);
    iVar9 = param_1 + 5;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x78);
    goto LAB_0c4ebc3a;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    in_OV = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar9 = *(int *)(param_1 + 0x18);
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x78);
      goto LAB_0c4ebbd8;
    }
LAB_0c4ebbc0:
    iVar9 = *(int *)(param_1 + 0x1c);
    if (iVar9 != 0) goto LAB_0c4ebbe4;
LAB_0c4ebbc4:
    iVar9 = *(int *)(param_1 + 0x20);
  }
  else {
    if (*(byte *)(param_1 + 0x10) >> 1 == 0) goto LAB_0c4ebbc0;
    iVar9 = param_1 + 0x11;
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x78);
LAB_0c4ebbd8:
    puVar2 = (uint *)FUN_0c3e2e04(uVar6,0x25,iVar9);
    iVar9 = *(int *)(param_1 + 0x1c);
    in_OV = 0;
    if (iVar9 == 0) goto LAB_0c4ebbc4;
LAB_0c4ebbe4:
    uVar14 = FUN_0ca9d338(iVar9);
    uVar14 = norflash_calib_magic_word_valid_4
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x407e0000);
    FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x407e0000);
    uVar6 = FUN_0ca9d96c();
    puVar2 = (uint *)FUN_0c3e2c44(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x78),iVar9,uVar6);
    iVar9 = *(int *)(param_1 + 0x20);
    in_OV = 0;
  }
  if (iVar9 == 0) {
    return puVar2;
  }
  cVar13 = false;
  uVar7 = 0x2cbc6670;
  uVar6 = 0x2cc22658;
  FUN_0ca4ef40(6);
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  puVar1 = puVar3;
  if (cVar13 != in_OV) {
    puVar1 = (undefined4 *)((int)puVar3 + 0x101);
    *puVar3 = uVar6;
  }
  uVar14 = CONCAT44(extraout_r1,puVar1);
  if ((bool)cVar13) {
    unaff_r10 = in_stack_00000000;
  }
  if (!(bool)in_OV) {
    in_lr = 0xc3e407c;
    uVar14 = func_0x0c5221f4();
  }
  uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  if (cVar13 != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (cVar13 == in_OV) {
    software_interrupt(0xb480);
  }
  if (iVar9 == 0) {
    puVar2 = (uint *)0x2;
    uVar6 = *unaff_r7;
    *unaff_r7 = uVar7;
    unaff_r7[-1] = 0x2cc1b670;
    unaff_r7[-2] = in_lr;
    unaff_r7[-3] = uVar6;
    unaff_r7[-4] = unaff_r6;
    unaff_r7[-5] = unaff_r5;
    unaff_r7[-6] = unaff_r4;
    if (iRam200d7038 < 3) {
      unaff_r7[-0xd] = unaff_r7 + -9;
      iVar9 = iRam2cdae82c;
      unaff_r7[-10] = unaff_r7;
      unaff_r7[-9] = unaff_r7[-1];
      unaff_r7[-8] = unaff_r7 + -10;
      puVar2 = (uint *)FUN_0ca4ef40(iVar9,iVar9 >> 0x1f,0x2cc1d08c,0x2cc1b6e8);
    }
    return puVar2;
  }
  puVar2 = (uint *)(iVar9 + 0x22c);
  uVar7 = *unaff_r7;
  *unaff_r7 = in_lr;
  unaff_r7[-1] = unaff_r11;
  unaff_r7[-2] = unaff_r10;
  unaff_r7[-3] = unaff_r9;
  unaff_r7[-4] = unaff_r8;
  unaff_r7[-5] = uVar7;
  unaff_r7[-6] = unaff_r6;
  unaff_r7[-7] = unaff_r5;
  unaff_r7[-8] = unaff_r4;
  uVar5 = func_0x0cbbb1f8(uVar6);
  if ((int)((uint)*(byte *)puVar2 << 0x1f) < 0) {
    uVar10 = *puVar2 & 0xfffffffe;
    uVar12 = uVar10 - 1;
    if (uVar5 <= uVar12) {
      iVar8 = *(int *)(iVar9 + 0x234);
      if (uVar5 != 0) {
LAB_0c9c2e0e:
        iVar8 = func_0x0cbbb490(iVar8,uVar6,uVar5);
        if (-1 < (int)((uint)*(byte *)puVar2 << 0x1f)) goto LAB_0c9c2e08;
      }
      *(uint *)(iVar9 + 0x230) = uVar5;
LAB_0c9c2d9e:
      *(undefined1 *)(iVar8 + uVar5) = 0;
      return puVar2;
    }
    if (-uVar12 - 0x12 < uVar5 - uVar12) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r7[-10] = *(undefined4 *)(iVar9 + 0x234);
    if (uVar12 < 0x7fffffe7) {
      uVar10 = uVar12 * 2;
      if (uVar12 * 2 < uVar5) {
        uVar10 = uVar5;
      }
      if (10 < uVar10) goto LAB_0c9c2e34;
      iVar8 = FUN_0c9c1e5c(0xb);
      uVar11 = 5;
      goto LAB_0c9c2e48;
    }
    iVar8 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(iVar8,uVar6,uVar5);
    uVar11 = 0x7ffffff7;
  }
  else {
    if (uVar5 < 0xb) {
      iVar8 = iVar9 + 0x22d;
      if (uVar5 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)puVar2 = (byte)(uVar5 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar12 = 10;
    uVar10 = uVar5;
    if (uVar5 < 0x14) {
      uVar10 = 0x14;
    }
    unaff_r7[-10] = iVar9 + 0x22d;
LAB_0c9c2e34:
    uVar11 = uVar10 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c9c1e5c(uVar11);
    uVar11 = uVar11 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(iVar8,uVar6,uVar5);
    if (uVar12 == 10) goto LAB_0c9c2de4;
    uVar10 = uVar12 + 1;
  }
  FUN_0c9c1eac(unaff_r7[-10],uVar10);
LAB_0c9c2de4:
  *puVar2 = uVar11 << 1 | 1;
  *(uint *)(iVar9 + 0x230) = uVar5;
  *(int *)(iVar9 + 0x234) = iVar8;
  *(undefined1 *)(iVar8 + uVar5) = 0;
  return puVar2;
}


