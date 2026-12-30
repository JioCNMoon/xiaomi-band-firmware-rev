// FUN_0c50d9bc @ 0xc50d9bc  (thumb)

/* WARNING: Instruction at (ram,0x0c50da96) overlaps instruction at (ram,0x0c50da94)
    */

void FUN_0c50d9bc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 *puVar3;
  uint unaff_r5;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_r6;
  undefined4 *puVar6;
  uint *unaff_r7;
  undefined1 *puVar7;
  undefined4 uVar8;
  int unaff_r9;
  int *unaff_r11;
  undefined1 *puVar9;
  undefined1 uStack00000094;
  undefined4 in_stack_000000ac;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [132];
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined1 *puVar10;
  
  *(char *)(unaff_r6 + 7) = (char)unaff_r4;
  *(undefined1 *)((int)unaff_r6 + 0x1d) = 0x11;
  *unaff_r6 = param_3;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = unaff_r6;
  *(undefined1 *)(unaff_r5 + 0x1d) = 0xd4;
  *(undefined1 *)(param_4 + 0x1d) = 0x11;
  *(undefined1 *)((int)unaff_r7 + 3) = 0xf4;
  uStack00000094 = 0xf4;
  *unaff_r7 = param_4;
  unaff_r7[1] = 0xf4;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = (uint)unaff_r6;
  uRam0000001d = 0x11;
  uVar4 = unaff_r7[6];
  puVar6 = (undefined4 *)unaff_r7[7];
  puVar3 = (undefined4 *)(param_4 >> 0x11);
  if (param_2 == (undefined4 *)0x0) {
    puVar7 = (undefined1 *)0x0;
  }
  else {
    uStack_24 = *(undefined4 *)(param_4 >> 0x11);
    uStack_18 = ((undefined4 *)(param_4 >> 0x11))[1];
    in_stack_000000ac._1_1_ = (undefined1)uStack_24;
    puVar9 = auStack_b0;
    puVar10 = auStack_b0;
    unaff_r9 = param_2[6];
    puVar7 = auStack_a8;
    uVar5 = 0x11;
    uRam20117750 = 0x11;
    uStack_20 = uVar4;
    puStack_1c = puVar6;
    uRam2011775c = FUN_0c4cd81c(*(undefined4 *)(unaff_r9 + 8));
    unaff_r11 = (int *)0x2011775c;
    iRam20117754 = 0;
    uRam2011773c = *param_2;
    uRam20117760 = func_0x0c4c8d58(0x11,0);
    puVar6 = (undefined4 *)0x20117760;
    uVar1 = FUN_0c514e38(0x11,*(undefined4 *)(param_2[6] + 8));
    iRam20117734 = func_0x0c4c86e0(uVar1,0xffffffff);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      uVar1 = FUN_0c514e38(0x11,*(undefined4 *)(param_2[6] + 8));
      uVar1 = func_0x0c4c86e0(uVar1,0);
      func_0x0c4c9188(uVar1,7,0x10,0);
      func_0x0c4c9188(iRam20117734,8,0xfffffff0,0);
    }
    puVar3 = param_2;
    uVar4 = uVar5;
    register0x00000054 = (BADSPACEBASE *)auStack_b0;
    if ((iRam20117734 != 0) &&
       (iVar2 = func_0x0c4c86d8(iRam20117734,0x2cd2cc90),
       register0x00000054 = (BADSPACEBASE *)puVar9, iVar2 != 0)) {
      iRam20117754 = iRam20117734;
      register0x00000054 = (BADSPACEBASE *)puVar10;
    }
  }
  *(uint *)((int)register0x00000054 + 4) = (uint)*(byte *)(puVar3 + 2);
  *(undefined4 *)register0x00000054 = *(undefined4 *)(unaff_r9 + 8);
  FUN_0c130d20(6,0x2cbc2518,0x2cb7aa24,0x2cd2c744);
  if ((*unaff_r11 == 1) && ((iRam20117754 == 0 || (iVar2 = FUN_0c5132b0(), iVar2 == 0)))) {
    uVar8 = *puVar6;
    uRam20117738 = 1;
    uVar1 = FUN_0c4cdd0c(uRam2011773c);
    FUN_0c50ceb4(uVar8,uVar1,1);
    FUN_0c50d8d0(uVar4,puVar3);
  }
  else {
    uVar8 = *puVar6;
    uVar1 = FUN_0c4cdd0c(uRam2011773c);
    FUN_0c50ceb4(uVar8,uVar1,0);
  }
  func_0x0c4c9188(*puVar6,2,0,0x4c);
  func_0x0c4c8960(*puVar6,2);
  func_0x0c4c83f0(*puVar6,&UNK_0c5cd791,4,puVar3);
  if (iRam2011774c == 0) {
    iRam2011774c = func_0x0c4c8f30(uVar4);
    func_0x0c4c8420(iRam2011774c,0x130);
    func_0x0c4c8bf8(iRam2011774c,3);
    func_0x0c4c8830(iRam2011774c,2,0);
    FUN_0c3ff898(iRam2011774c,0x2010cf28,0xff,0);
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 9) {
      func_0x0c4c80e8(iRam2011774c,0x34);
    }
  }
  *(undefined4 *)register0x00000054 = 0x18;
  func_0x0c4c8ef0(iRam2011774c,*puVar6,0xe,0);
  if (*(byte *)(puVar3 + 2) - 1 < 10) {
    uVar1 = *puVar6;
    *(undefined4 *)register0x00000054 = 0x32;
    func_0x0c4c8ef0(iRam2011774c,uVar1,0xe,0);
    iVar2 = FUN_0c4cb35c(*(undefined1 *)(puVar3 + 2));
    uVar1 = FUN_0c4cc2c4(*(undefined1 *)(iVar2 + 1),0);
    func_0x0c4c9490(iRam2011774c,uVar1);
  }
  else {
    FUN_0c4cdc74(*puVar3);
    iVar2 = iRam2011774c;
    uVar1 = FUN_0c125c38();
    func_0x0c4c9490(iVar2,uVar1);
    uVar1 = func_0x0c4c8ad0(uVar4);
    func_0x0c4c83f8(uVar1,0);
    func_0x0c4c8628(uVar1,0x5c,0x58);
    FUN_0c9884ec(uVar1,0x2cbc2544);
    func_0x0c4c9188(uVar1,5,0);
    func_0x0c4c91b0(uVar1,0x400);
    func_0x0c4c83f0(uVar1,&UNK_0c5cce39,7,puVar3);
    uRam20117748 = uVar1;
    if ((9 < *(byte *)(puVar3 + 2) - 1) && (iVar2 = FUN_0c4f7e94(puVar3[7],0x3a), iVar2 != 0)) {
      FUN_0c50d0a8(uVar4,puVar3);
    }
    iVar2 = FUN_0c50c548(*(undefined4 *)(unaff_r9 + 8));
    if (iVar2 != 0) {
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c9188(uRam20117748,4,0,0xfffffffc);
      }
      else {
        func_0x0c4c9188(uRam20117748,6,0xfffffffa,0xfffffffc);
      }
      uRam20117744 = FUN_0c50d2d8(uVar4);
      func_0x0c4c83f0(uRam20117744,&UNK_0c5ccfa1,7,puVar3);
      return;
    }
    if (*(int *)(unaff_r9 + 8) == 9) {
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c9188(uRam20117748,4,0,0xfffffffc);
      }
      else {
        func_0x0c4c9188(uRam20117748,6,0xfffffffa,0xfffffffc);
      }
      uVar1 = FUN_0c50d2d8(uVar4);
      uVar8 = FUN_0c125c38(0x2cbbe7a0);
      FUN_0c988688(uVar1,0x2cb417c4,uVar8);
      func_0x0c4c83f0(uVar1,&UNK_0c5cce79,7,puVar3);
    }
    else {
      if (*(int *)(unaff_r9 + 8) != 0xd0) {
        func_0x0c4c9188(uRam20117748,5,0,0xfffffffc);
        return;
      }
      func_0x0c4c9188(uRam20117748,4,0,0);
      uRam20117758 = FUN_0c50d2d8(uVar4);
      func_0x0c4c8980(puVar7,0,0x80);
      iVar2 = FUN_0c4d0544();
      uVar1 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc,iVar2 + 1);
      *(undefined4 *)register0x00000054 = *(undefined4 *)(iVar2 * 4 + 0x2cd2c778);
      FUN_0c12a8bc(puVar7,0x7f,uVar1,iVar2 + 1);
      FUN_0c988688(uRam20117758,0x2cb417c4,puVar7);
      func_0x0c4c83f0(uRam20117758,&UNK_0c5cce29,7,puVar3);
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c9188(uRam20117748,4,0,0xfffffffc);
      }
      else {
        func_0x0c4c9188(uRam20117748,6,0xfffffffa,0xfffffffc);
      }
    }
  }
  return;
}


