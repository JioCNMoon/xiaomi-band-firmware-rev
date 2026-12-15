// FUN_0c5291c4 @ 0xc5291c4  (thumb)

undefined4 * FUN_0c5291c4(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined2 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  int iVar8;
  int unaff_r8;
  undefined4 *puVar9;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined4 in_cr2;
  
  do {
    *(int *)((int)register0x00000054 + -4) = (int)unaff_r7;
    iVar8 = *(int *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(int *)((int)register0x00000054 + -0x14) = iVar8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x38);
    puVar9 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc0);
    if (puVar3 != (undefined4 *)0x0) {
      func_0x0c596e18(puVar3,0,0xc0);
      FUN_0c52f69c(puVar3 + 0x20);
      FUN_0c52f69c(puVar3 + 0x23);
      puVar3[0x28] = 0;
      puVar3[0x29] = 0;
      puVar3[0x2d] = 0;
      puVar3[0x2e] = 0;
      puVar3[0x2a] = 0;
      puVar3[0x2c] = puVar3 + 0x2d;
    }
    *puVar3 = *param_1;
    uVar4 = param_1[1];
    *(undefined1 *)(puVar3 + 0x1f) = 0;
    puVar3[1] = uVar4;
    uVar4 = param_1[2];
    puVar3[6] = param_2;
    puVar3[2] = uVar4;
    uVar4 = param_1[3];
    *(bool *)((int)puVar3 + 0x7e) = param_2 == 0;
    *(undefined4 **)(param_3 + 0x70) = puVar3;
    puVar3[3] = uVar4;
    if (param_2 == 0) {
      uVar4 = FUN_0ca57fd4(0x218);
      puVar3[6] = uVar4;
      iVar8 = FUN_0c2795e8();
      if (iVar8 != 0) goto LAB_0c52903e;
    }
    uVar4 = ps_record_2(1,0x40);
    puVar3[9] = uVar4;
    unaff_r8 = FUN_0c27bbdc(puVar3[6]);
    if (unaff_r8 == 0) {
      *(undefined4 **)puVar3[9] = puVar3;
      uVar4 = ps_record_2(1,0x40);
      puVar3[8] = uVar4;
      puVar9 = (undefined4 *)FUN_0c27bea4(puVar3[6]);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c52908c;
      *(undefined4 **)puVar3[8] = puVar3;
      uVar4 = ps_record_2(1,0x40);
      puVar3[7] = uVar4;
      unaff_r8 = FUN_0c27bd40(puVar3[6]);
      if (unaff_r8 == 0) {
        puVar9 = puVar3 + 4;
        *(undefined4 **)puVar3[7] = puVar3;
        FUN_0c4c10e4(puVar9);
        if (puVar3[4] == 0) {
          uVar4 = 399;
          uVar7 = 0x2cc29a4c;
          uVar5 = 0x2cc29ac4;
          iVar8 = 0;
          goto LAB_0c528fe4;
        }
        iVar8 = puVar3[5];
        if (iVar8 == 0) {
          do {
            uVar4 = 400;
            uVar7 = 0x2cc29afc;
            uVar5 = 0x2cc29b14;
LAB_0c528fe4:
            *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
            *(undefined4 *)((int)register0x00000054 + -0x40) = uVar7;
            *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc29a64;
            *(undefined4 *)((int)register0x00000054 + -0x50) = uVar4;
            FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29a2c);
            FUN_0ca3dfe4(0x2cc293d8,uVar4,iVar8);
          } while( true );
        }
        FUN_0c4c10f8(puVar9,param_3);
        FUN_0c4c2a04(puVar3[4],0x7d000);
        FUN_0c4c1114(puVar9,param_1[1]);
        FUN_0c4c1124(puVar3[4],param_1[2]);
        FUN_0c4c0244(puVar3[4],param_1[2]);
        FUN_0c4c1674(puVar3[4],0xc528995,0);
        FUN_0c4c1684(puVar3[4],0xc5283b9);
        iVar8 = FUN_0c9c1e5c(0x90);
        if (iVar8 != 0) {
          FUN_0c4da530(iVar8,puVar3[5]);
        }
        bVar1 = *(byte *)(param_3 + 0x3c);
        *(undefined4 *)((int)register0x00000054 + -0x30) = puVar3[5];
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
        *(undefined1 *)((int)register0x00000054 + -0x28) = 0;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          iVar6 = *(int *)(param_3 + 0x44);
        }
        else {
          iVar6 = param_3 + 0x3d;
        }
        puVar3[0x2b] = iVar8;
        *(int *)((int)register0x00000054 + -0x24) = iVar6;
        uVar4 = FUN_0c3a12e8((undefined1 *)((int)register0x00000054 + -0x30));
        puVar3[0x1e] = uVar4;
        FUN_0c3a131c(uVar4,0xc5281e1,puVar3);
        FUN_0c3a15ac(puVar3[0x1e],0xc528515);
        FUN_0c3a1588(puVar3[0x1e],0x2cc39684,param_3);
        iVar8 = puVar3[0x1e];
        if (iVar8 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1b3;
          *(int *)((int)register0x00000054 + -0x4c) = iVar8;
          FUN_0ca4ef40(6,0,0x2cc29ba4,0x2cc29a2c);
          FUN_0c3a13a0(puVar3[0x1e],puVar3[6]);
          if ((int)((uint)*(byte *)(param_3 + 0x3c) << 0x1f) < 0) {
            iVar8 = *(int *)(param_3 + 0x44);
          }
          else {
            iVar8 = param_3 + 0x3d;
          }
          FUN_0c4c0160(param_3,*(undefined4 *)(*(int *)(param_3 + 0x70) + 0x18),iVar8);
          FUN_0c528d04(puVar3,param_1);
          return puVar3;
        }
        *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cc29b4c;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29b6c;
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc29a64;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1b2;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29a2c);
        iVar8 = FUN_0ca3dfe4(0x2cc293d8,0x1b2,0);
LAB_0c52903e:
        *(int *)((int)register0x00000054 + -0x34) = iVar8;
        uVar4 = FUN_0c27b2fc();
        *(undefined4 *)((int)register0x00000054 + -0x50) = 300;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29818;
        uVar7 = 0x12e;
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x44) = uVar4;
        FUN_0ca4ef40(3,0,0x2cc29838,0x2cc29818);
        uVar4 = 0x2cc298ac;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cc281bc;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar4;
          *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc2986c;
          *(undefined4 *)((int)register0x00000054 + -0x50) = uVar7;
          FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29818);
          FUN_0ca3dfe4(0x2cc293d8,uVar7,0);
LAB_0c52908c:
          uVar4 = FUN_0c27b2fc();
          *(undefined4 **)((int)register0x00000054 + -0x48) = puVar9;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar4;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x13d;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29818;
          FUN_0ca4ef40(3,0,0x2cc29954,0x2cc29818);
          uVar7 = 0x13f;
          uVar4 = 0x2cc29988;
        } while( true );
      }
    }
    else {
      uVar4 = FUN_0c27b2fc();
      *(undefined4 *)((int)register0x00000054 + -0x44) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x50) = 0x136;
      *(int *)((int)register0x00000054 + -0x48) = unaff_r8;
      *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29818;
      FUN_0ca4ef40(3,0,0x2cc298e4,0x2cc29818);
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
      *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cc281bc;
      *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc2986c;
      *(undefined4 *)((int)register0x00000054 + -0x50) = 0x138;
      *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc2991c;
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29818);
      FUN_0ca3dfe4(0x2cc293d8,0x138,0);
    }
    unaff_r9 = 0;
    uVar4 = FUN_0c27b2fc();
    *(int *)((int)register0x00000054 + -0x48) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0x144;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29818;
    FUN_0ca4ef40(3,0,0x2cc299c0,0x2cc29818);
    unaff_r6 = 0x2cc2986c;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cc281bc;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc299f4;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc2986c;
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0x146;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29818);
    in_lr = 0xc529153;
    iVar8 = unaff_r9;
    uVar2 = FUN_0ca3dfe4(0x2cc293d8,0x146);
    uRam00000028 = *(ushort *)(iVar8 + 0xc);
    unaff_r5 = (uint)uRam00000028;
    *(undefined2 *)((int)register0x00000054 + -0x1c) = extraout_r1;
    *(undefined4 *)((int)register0x00000054 + 0x1c0) = 0x2cc2986c;
    uVar4 = *(undefined4 *)((int)register0x00000054 + 0x240);
    uRam2cc29826 = extraout_r1;
    *(undefined1 *)(*(int *)((int)register0x00000054 + 0xe0) + 0x2cc2986c) = uVar2;
    unaff_r4 = 0x2cc29514;
    coprocessor_storelong(0xc,in_cr2,0x2cc29818);
    *(undefined4 *)((int)register0x00000054 + 0x310) = uVar4;
    param_3 = *(int *)((int)register0x00000054 + 0x3a0);
    *(undefined2 *)((int)register0x00000054 + -0x2c) = 0x9514;
    param_1 = *(undefined4 **)((int)register0x00000054 + 0x340);
    param_2 = *(int *)((int)register0x00000054 + 0x380);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
  } while( true );
}


