// FUN_0c471b28 @ 0xc471b28  (thumb)

int FUN_0c471b28(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined8 uVar11;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  uint in_stack_000000ac;
  undefined4 *in_stack_000000c4;
  undefined4 *in_stack_000000c8;
  undefined4 auStack_44 [2];
  
  uVar10 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar6 = (int *)0x0;
  for (piVar9 = (int *)iRam200d305c; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    if (piVar9 == param_1) {
      iVar8 = *param_1;
      iVar2 = iVar8;
      if (piVar6 != (int *)0x0) {
        *piVar6 = iVar8;
        iVar2 = iRam200d305c;
      }
      iRam200d305c = iVar2;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar10 & 0xff);
      }
      iVar2 = FUN_0c03bfe0(param_1 + 2,piVar6,iVar8,uVar10 & 0xff);
      return iVar2;
    }
    piVar6 = piVar9;
  }
  FUN_0c064b8a(0x2c79a822,0x74);
  puVar4 = &stack0x00000078;
  if (&stack0x00000078 != (undefined1 *)0x0) goto LAB_0c471b94;
  uVar7 = 0x21e;
  uVar3 = 0x2c6f0557;
  while( true ) {
    puVar4 = (undefined1 *)FUN_0c064b8a(uVar3,uVar7,0);
LAB_0c471b94:
    if (param_4 == 0) {
      if ((puVar4[0x1d] & 0x40) == 0) {
        return -0x59;
      }
      iVar2 = *(int *)(puVar4 + 0x24);
    }
    else {
      if ((puVar4[0x1d] & 0x40) != 0) {
        return -0x6a;
      }
      iVar2 = *(int *)(param_4 + 4);
    }
    if ((iVar2 != -1) && (iVar2 = FUN_0c2fd5e0(), iVar2 < 0)) {
      return -0x65;
    }
    if ((int)((uint)in_stack_00000094._1_1_ << 0x1c) < 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = (uVar10 << 0x19) >> 0x1f;
    }
    uVar11 = FUN_0c03a90a();
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (in_stack_00000090._2_2_ == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (uint)in_stack_00000090._2_2_ * 100;
    }
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    FUN_0c46a920();
    while (iVar8 = _requestCacheMap(&stack0x00000078),
          in_stack_000000ac < (uint)(iVar8 + (int)piVar9)) {
      if (uVar10 != 0) goto LAB_0c471bf6;
      uVar7 = FUN_0c2f6f42((int)uVar11,uVar3,iVar2);
      iVar8 = FUN_0c2fd564(&stack0x000000b0,0,uVar7);
      if (iVar8 < 0) {
        if (iVar8 != -0x6e) goto LAB_0c471bfa;
        goto LAB_0c471bf6;
      }
    }
    if (uVar10 == 0) {
      uVar3 = FUN_0c2f6f42((int)uVar11,uVar3,iVar2);
      iVar8 = FUN_0c2fd564(0x20097348,0,uVar3);
      if (iVar8 == 0) {
        puVar5 = (undefined4 *)FUN_0c064898(0x20097354);
        if (puVar5 == (undefined4 *)0x0) {
          uVar7 = 200;
          goto LAB_0c471db8;
        }
        func_0x0c4349c0(puVar5,0,0x88);
        iVar8 = FUN_0c2fbfe0(1,uVar3);
        puVar5[0x21] = iVar8;
        if (iVar8 != 0) goto LAB_0c471d32;
        FUN_0c2fbd5c(puVar5);
      }
      if (iVar2 != -1) goto LAB_0c471bf6;
      iVar8 = -0xc;
      goto LAB_0c471bfa;
    }
    iVar2 = FUN_0c03c16c(0x20097348);
    if (iVar2 != 0) goto LAB_0c471bf6;
    puVar5 = (undefined4 *)FUN_0c064898(0x20097354);
    if (puVar5 != (undefined4 *)0x0) break;
    uVar7 = 0x105;
LAB_0c471db8:
    uVar3 = 0x2c6f0544;
  }
  func_0x0c4349c0(puVar5,0,0x88);
  iVar2 = FUN_0c06f814(0);
  puVar5[0x21] = iVar2;
  if (iVar2 == 0) {
    FUN_0c2fbd5c(puVar5);
LAB_0c471bf6:
    iVar8 = -0xb;
  }
  else {
LAB_0c471d32:
    if ((int)((uint)in_stack_00000094._1_1_ << 0x19) < 0) {
      *(undefined2 *)(puVar5 + 1) = 2;
      *(undefined2 *)((int)puVar5 + 6) = in_stack_000000a0._2_2_;
      puVar5[2] = in_stack_0000009c;
      func_0x0c4349c0(puVar5 + 3,0,8);
    }
    else {
      func_0x0c4349f0(puVar5 + 1,param_4,unaff_r4);
    }
    FUN_0c06e968(puVar5[0x21],0xe);
    compareExchange(puVar5[0x21],0x1c);
    if (uVar10 == 0) {
      iVar2 = FUN_0c2fbfa4(auStack_44);
      iVar8 = forEach(puVar5[0x21],extraout_r1,piVar9,0x1c,0,1);
      if (-1 < iVar2) {
        FUN_0c471968(auStack_44[0]);
      }
    }
    else {
      iVar8 = forEach(puVar5[0x21],extraout_r1,piVar9,0x1c,0,0);
    }
    if (-1 < iVar8) {
      *puVar5 = 0;
      if (in_stack_000000c4 != (undefined4 *)0x0) {
        *in_stack_000000c8 = puVar5;
        in_stack_000000c8 = puVar5;
LAB_0c471d1e:
        FUN_0c2f76e4();
        return (int)piVar9;
      }
      in_stack_000000c4 = puVar5;
      in_stack_000000c8 = puVar5;
      iVar8 = FUN_0c2f9620(&stack0x00000078);
      if (-1 < iVar8) goto LAB_0c471d1e;
      FUN_0c06486a(&stack0x000000c4);
    }
    FUN_0c2fbd5c(puVar5);
  }
LAB_0c471bfa:
  FUN_0c2f76e4();
  return iVar8;
}


