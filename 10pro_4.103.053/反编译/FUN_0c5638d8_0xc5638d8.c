// FUN_0c5638d8 @ 0xc5638d8  (thumb)

void FUN_0c5638d8(int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined1 *puVar7;
  undefined4 in_lr;
  undefined4 uVar8;
  int *piVar9;
  undefined1 in_q1 [16];
  undefined1 in_q10 [16];
  undefined1 *puVar5;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r5;
    piVar9 = (int *)((int)register0x00000054 + -0x1c);
    *piVar9 = unaff_r4;
    iVar6 = *param_1;
    piVar1 = (int *)((int)register0x00000054 + -0x198);
    FUN_0c56317c(iVar6);
    if ((*(uint *)(iVar6 + 4) & 0x3f) == 0) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3029c,0x2cc2ff14);
    if (param_1[3] == 0) {
      uVar3 = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -4) = 0x2cc2ff14;
      *(undefined4 *)((int)register0x00000054 + -8) = 0x2cc302ac;
      *(undefined4 *)((int)register0x00000054 + -0xc) = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x10) =
           *(undefined4 *)((int)register0x00000054 + -0x10);
      *(undefined4 *)((int)register0x00000054 + -0x14) =
           *(undefined4 *)((int)register0x00000054 + -0x14);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *piVar9 = *piVar9;
      iVar6 = FUN_0ca4efc4();
      if (iVar6 != 0) {
        *(undefined1 **)((int)register0x00000054 + -0x24) =
             (undefined1 *)((int)register0x00000054 + -4);
        FUN_0c9fbb04(3,0,*(undefined4 *)((int)register0x00000054 + -8),
                     (undefined1 *)((int)register0x00000054 + -0x24));
      }
      return;
    }
    unaff_r8 = 0;
    func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x180),0,0x160);
    uVar3 = 0x120310;
    puVar2 = (undefined1 *)((int)register0x00000054 + -0x180);
    *(undefined4 *)((int)register0x00000054 + -0x180) = 0x120310;
    *piVar1 = 0;
    iVar6 = FUN_0caaa664(piVar1,0x2ce42a40);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc302c8,0x2cc2ff14);
      return;
    }
    unaff_r5 = *piVar1;
    if (unaff_r5 == 0) {
      FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),0,0);
      iVar6 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                           (undefined1 *)((int)register0x00000054 + -0x180));
      if (iVar6 != 0) {
        iVar6 = param_1[3];
        *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xc562621;
        *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
        FUN_0c912f48(iVar6,10,0,*piVar1);
        return;
      }
LAB_0c563a18:
      FUN_0ca4ef40(3,0,0x2cc302e0,0x2cc2ff14);
      return;
    }
    if (-1 < unaff_r5) {
      puVar2 = (undefined1 *)FUN_0c9c1e5c(unaff_r5);
      puVar7 = puVar2 + unaff_r5;
      if (puVar2 == puVar7) {
        FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),puVar2,*piVar1);
        iVar6 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                             (undefined1 *)((int)register0x00000054 + -0x180));
        if (iVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2cc302e0,0x2cc2ff14);
          unaff_r5 = 0;
        }
        else {
          iVar6 = param_1[3];
          *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xc562621;
          *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
          FUN_0c912f48(iVar6,10,puVar2,*piVar1);
        }
        goto LAB_0c56399c;
      }
      puVar5 = puVar2;
      if (puVar2 != (undefined1 *)0x0) goto LAB_0c56395e;
      if (puVar7 != (undefined1 *)0x1) {
        puVar5 = (undefined1 *)0x1;
LAB_0c56395e:
        do {
          puVar4 = puVar5 + 1;
          *puVar5 = 0;
          puVar5 = puVar4;
        } while (puVar4 != puVar7);
        FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),puVar2,*piVar1);
        iVar6 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                             (undefined1 *)((int)register0x00000054 + -0x180));
        if (iVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2cc302e0,0x2cc2ff14);
        }
        else {
LAB_0c563980:
          iVar6 = param_1[3];
          *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xc562621;
          *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
          FUN_0c912f48(iVar6,10,puVar2,*piVar1);
        }
        if (puVar2 == (undefined1 *)0x0) {
          return;
        }
LAB_0c56399c:
        FUN_0c9c1eac(puVar2,unaff_r5);
        return;
      }
      FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),0,*piVar1);
      iVar6 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                           (undefined1 *)((int)register0x00000054 + -0x180));
      if (iVar6 == 0) goto LAB_0c563a18;
      goto LAB_0c563980;
    }
    uVar8 = 0xc563a7f;
    FUN_0ca47fd4();
    in_q1 = SHA256hash(in_q1,in_q10,in_q1,0);
    unaff_r6 = (uint)puVar2 >> 0x11;
    *(undefined4 *)((int)register0x00000054 + -0x1a4) = uVar8;
    *(int **)((int)register0x00000054 + -0x1a8) = piVar1;
    *(int *)((int)register0x00000054 + -0x1ac) = unaff_r5 << 10;
    *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar3;
    FUN_0ca4ef40(6,0,0x2cc302fc,0x2cc2ff14);
    param_1 = *(int **)(unaff_r5 * 0x200000 + 0xc);
    if (param_1 == (int *)0x0) {
      return;
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x1ac);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1a8);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x1a4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1a0);
  } while( true );
}


