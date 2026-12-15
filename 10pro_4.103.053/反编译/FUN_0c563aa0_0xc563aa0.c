// FUN_0c563aa0 @ 0xc563aa0  (thumb)

void FUN_0c563aa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  undefined4 uVar6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined1 *puVar7;
  undefined4 in_lr;
  int *piVar8;
  undefined1 in_q1 [16];
  undefined1 in_q10 [16];
  undefined1 *puVar4;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    piVar8 = (int *)((int)register0x00000054 + -0xc);
    *piVar8 = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x10) = param_4;
    FUN_0ca4ef40(6,0,0x2cc302fc,0x2cc2ff14);
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar5 = *piVar8;
    uVar6 = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
    *piVar8 = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar6;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r5;
    piVar8 = (int *)((int)register0x00000054 + -0x1c);
    *piVar8 = iVar5;
    iVar5 = *piVar1;
    unaff_r7 = (int *)((int)register0x00000054 + -0x198);
    FUN_0c56317c(iVar5);
    if ((*(uint *)(iVar5 + 4) & 0x3f) == 0) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3029c,0x2cc2ff14);
    if (piVar1[3] == 0) {
      uVar6 = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -4) = 0x2cc2ff14;
      *(undefined4 *)((int)register0x00000054 + -8) = 0x2cc302ac;
      *(undefined4 *)((int)register0x00000054 + -0xc) = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x10) =
           *(undefined4 *)((int)register0x00000054 + -0x10);
      *(undefined4 *)((int)register0x00000054 + -0x14) =
           *(undefined4 *)((int)register0x00000054 + -0x14);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      *piVar8 = *piVar8;
      iVar5 = FUN_0ca4efc4();
      if (iVar5 != 0) {
        *(undefined1 **)((int)register0x00000054 + -0x24) =
             (undefined1 *)((int)register0x00000054 + -4);
        FUN_0c9fbb04(3,0,*(undefined4 *)((int)register0x00000054 + -8),
                     (undefined1 *)((int)register0x00000054 + -0x24));
      }
      return;
    }
    unaff_r8 = 0;
    func_0x0c596e18((undefined1 *)((int)register0x00000054 + -0x180),0,0x160);
    param_4 = 0x120310;
    puVar2 = (undefined1 *)((int)register0x00000054 + -0x180);
    *(undefined4 *)((int)register0x00000054 + -0x180) = 0x120310;
    *unaff_r7 = 0;
    iVar5 = FUN_0caaa664(unaff_r7,0x2ce42a40);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc302c8,0x2cc2ff14);
      return;
    }
    unaff_r5 = *unaff_r7;
    if (unaff_r5 == 0) {
      FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),0,0);
      iVar5 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                           (undefined1 *)((int)register0x00000054 + -0x180));
      if (iVar5 != 0) {
        iVar5 = piVar1[3];
        *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xc562621;
        *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
        FUN_0c912f48(iVar5,10,0,*unaff_r7);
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
        FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),puVar2,*unaff_r7);
        iVar5 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                             (undefined1 *)((int)register0x00000054 + -0x180));
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cc302e0,0x2cc2ff14);
          unaff_r5 = 0;
        }
        else {
          iVar5 = piVar1[3];
          *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xc562621;
          *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
          FUN_0c912f48(iVar5,10,puVar2,*unaff_r7);
        }
        goto LAB_0c56399c;
      }
      puVar4 = puVar2;
      if (puVar2 != (undefined1 *)0x0) goto LAB_0c56395e;
      if (puVar7 == (undefined1 *)0x1) {
        FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),0,*unaff_r7);
        iVar5 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                             (undefined1 *)((int)register0x00000054 + -0x180));
        if (iVar5 == 0) goto LAB_0c563a18;
        goto LAB_0c563980;
      }
      puVar4 = (undefined1 *)0x1;
LAB_0c56395e:
      do {
        puVar3 = puVar4 + 1;
        *puVar4 = 0;
        puVar4 = puVar3;
      } while (puVar3 != puVar7);
      FUN_0caa9eb8((undefined1 *)((int)register0x00000054 + -0x194),puVar2,*unaff_r7);
      iVar5 = FUN_0caaa5ec((undefined1 *)((int)register0x00000054 + -0x194),0x2ce42a40,
                           (undefined1 *)((int)register0x00000054 + -0x180));
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc302e0,0x2cc2ff14);
      }
      else {
LAB_0c563980:
        iVar5 = piVar1[3];
        *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xc562621;
        *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
        FUN_0c912f48(iVar5,10,puVar2,*unaff_r7);
      }
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
LAB_0c56399c:
      FUN_0c9c1eac(puVar2,unaff_r5);
      return;
    }
    in_lr = 0xc563a7f;
    FUN_0ca47fd4();
    in_q1 = SHA256hash(in_q1,in_q10,in_q1,0);
    unaff_r6 = (uint)puVar2 >> 0x11;
    unaff_r4 = unaff_r5 << 10;
    param_1 = unaff_r5 << 0x15;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1a0);
  } while( true );
}


