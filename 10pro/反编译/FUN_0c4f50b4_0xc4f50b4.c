// FUN_0c4f50b4 @ 0xc4f50b4  (thumb)

/* WARNING: Instruction at (ram,0x0c4f51b8) overlaps instruction at (ram,0x0c4f51b6)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4f50ee) */
/* WARNING: Removing unreachable block (ram,0x0c4f50f2) */
/* WARNING: Removing unreachable block (ram,0x0c4f50f6) */
/* WARNING: Removing unreachable block (ram,0x0c4f4ff4) */
/* WARNING: Removing unreachable block (ram,0x0c4f503e) */
/* WARNING: Removing unreachable block (ram,0x0c4f5064) */
/* WARNING: Removing unreachable block (ram,0x0c4f560e) */

void FUN_0c4f50b4(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint unaff_r4;
  undefined4 uVar5;
  uint unaff_r5;
  int iVar6;
  int unaff_r6;
  int iVar7;
  uint *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint in_lr;
  bool bVar8;
  undefined8 uVar9;
  
  do {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
    *(uint *)register0x00000054 = unaff_r5;
    if (unaff_r4 < 0xb7) {
LAB_0c4f5090:
      func_0x0c4c83f0(unaff_r5,&UNK_0c5b1cfd,4,param_4);
      return;
    }
    iVar6 = unaff_r4 + 1;
    if (param_4 >> 0x11 != 0 && !SCARRY4(unaff_r4,1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar8 = SBORROW4(unaff_r4,0xbb);
    unaff_r4 = *(uint *)(unaff_r6 + 8);
    iVar7 = *(int *)(unaff_r6 + 0xc);
    uVar1 = 0x10;
    if (!bVar8) {
      return;
    }
    uRam00000011 = 0x10;
    *(undefined2 *)(param_2 + 0x28) = 0x10;
    unaff_r5 = iVar6 * 0x8000000;
    if (SBORROW4(unaff_r4,0xbb)) {
      func_0x0c4c8cb8(unaff_r5,unaff_r7[0xe],0);
      func_0x0c4c83f8(unaff_r5,0xff,0);
      FUN_0c988688(unaff_r5,0x2cb417c4,unaff_r9);
      param_4 = 0;
      goto LAB_0c4f5090;
    }
    if (0xba < (int)unaff_r4) {
      if (unaff_r4 < 0xbb) {
        uVar4 = FUN_0c4f0d50(unaff_r4,iVar7);
        func_0x0c4c9188(uVar4,2,0,0x2a);
        *(undefined1 *)((int)unaff_r7 + 0x16) = 0x11;
        *(undefined2 *)(unaff_r7 + 5) = 0xe645;
        func_0x0c4c8a70(uVar4,unaff_r7[5],0);
        uVar1 = func_0x0c4c8f30(unaff_r4);
        func_0x0c4c9188(uVar1,2,0,0xc9);
        if (*(uint *)(iVar7 + 0x18) < 1000) {
          uVar4 = 0x2cbb399c;
        }
        else {
          uVar4 = 0x2cbb8430;
        }
        uVar4 = FUN_0c125c38(uVar4);
        func_0x0c4c9490(uVar1,uVar4);
        uVar4 = 0xff;
        unaff_r5 = uVar1;
      }
      else {
        uVar4 = 0xad;
      }
      FUN_0c3ff898(uVar1,0x2010cf64,uVar4,0);
      *(undefined1 *)((int)unaff_r7 + 0x12) = 0x11;
      *(undefined2 *)(unaff_r7 + 4) = 0xe645;
      func_0x0c4c8a70(unaff_r5,unaff_r7[4],0);
      uVar4 = func_0x0c4c8f30(unaff_r4);
      func_0x0c4c8420(uVar4,0x130);
      func_0x0c4c8830(uVar4,2,0);
      FUN_0c3ff898(uVar4,0x2010ce74,0x99,0);
      func_0x0c4c8980(unaff_r7 + 0x26,0,0x20);
      iVar6 = FUN_0c4cd8e8(*(undefined4 *)(unaff_r8 + 8));
      if (iVar6 == 0) {
        *(undefined4 *)(iVar7 + 4) = 9;
        uVar2 = FUN_0c4f0d50(unaff_r4,iVar7);
        if ((*(int *)(unaff_r8 + 8) == 0xd0) && (*(int *)(iVar7 + 8) != 0)) {
          FUN_0c4f7738(*(int *)(iVar7 + 8),8);
          iVar6 = FUN_0c4f7d2c();
          if (iVar6 != 0) {
            uVar5 = FUN_0c125c38(0x2cbbd9e8);
            func_0x0c4c9490(uVar4,uVar5);
            goto LAB_0c4f525a;
          }
        }
        uVar5 = FUN_0c125c38(0x2cbbda04);
        func_0x0c4c9490(uVar4,uVar5);
      }
      else {
        uVar5 = *(undefined4 *)(iVar7 + 0x20);
        uVar2 = FUN_0c99fd64(unaff_r4);
        uVar9 = FUN_0c67ddfc(uVar5);
        *(undefined8 *)register0x00000054 = uVar9;
        FUN_0c12a8bc(unaff_r7 + 0x26,0x1f,0x2cc20494);
        uVar5 = Keyboard(0x2010cd78);
        FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,unaff_r7 + 0x26);
        uVar5 = Keyboard(0x2010cf28);
        uVar3 = FUN_0c125c38(0x2cbbc3b8);
        FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,uVar3);
        uVar5 = FUN_0c125c38(0x2cbbd9bc);
        func_0x0c4c9490(uVar4,uVar5);
        *(undefined8 *)register0x00000054 = uVar9;
        FUN_0c130d20(6,0x2cbbd9d4,0x2cb7aa24,0x2cd2b648);
      }
LAB_0c4f525a:
      func_0x0c4c9188(uVar2,2,0,0x121);
      func_0x0c4c9188(uVar4,2,0,0x188);
      func_0x0c4c8bf8(uVar4,3);
      return;
    }
    if (0xbb < (int)unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_4 = *unaff_r7;
    unaff_r5 = unaff_r7[1];
    unaff_r6 = 0xc4f51f0;
    unaff_r7 = (uint *)&LAB_0c4f50c4;
  } while( true );
}


