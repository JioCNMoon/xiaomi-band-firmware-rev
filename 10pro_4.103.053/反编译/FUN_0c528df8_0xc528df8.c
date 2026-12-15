// FUN_0c528df8 @ 0xc528df8  (thumb)

undefined4 * FUN_0c528df8(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r4;
  uint unaff_r5;
  undefined4 uVar8;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined4 in_cr2;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r9;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r4;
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
    uVar5 = param_1[1];
    *(char *)(puVar3 + 0x1f) = (char)param_3;
    puVar3[1] = uVar5;
    uVar5 = param_1[2];
    puVar3[6] = param_2;
    puVar3[2] = uVar5;
    uVar5 = param_1[3];
    *(bool *)((int)puVar3 + 0x7e) = param_2 == 0;
    *(undefined4 **)(param_4 + 0x70) = puVar3;
    puVar3[3] = uVar5;
    if (param_2 == 0) {
      uVar5 = FUN_0ca57fd4(0x218);
      puVar3[6] = uVar5;
      iVar4 = FUN_0c2795e8();
      if (iVar4 != 0) goto LAB_0c52903e;
    }
    uVar5 = ps_record_2(1,0x40);
    puVar3[9] = uVar5;
    unaff_r8 = FUN_0c27bbdc(puVar3[6]);
    if (unaff_r8 == 0) {
      *(undefined4 **)puVar3[9] = puVar3;
      uVar5 = ps_record_2(1,0x40);
      puVar3[8] = uVar5;
      param_3 = (undefined4 *)FUN_0c27bea4(puVar3[6]);
      if (param_3 != (undefined4 *)0x0) goto LAB_0c52908c;
      *(undefined4 **)puVar3[8] = puVar3;
      uVar5 = ps_record_2(1,0x40);
      puVar3[7] = uVar5;
      unaff_r8 = FUN_0c27bd40(puVar3[6]);
      unaff_r9 = (undefined4 *)0x0;
      if (unaff_r8 == 0) {
        param_3 = puVar3 + 4;
        *(undefined4 **)puVar3[7] = puVar3;
        FUN_0c4c10e4(param_3);
        if (puVar3[4] == 0) {
          uVar5 = 399;
          uVar8 = 0x2cc29a4c;
          uVar6 = 0x2cc29ac4;
          iVar4 = 0;
          goto LAB_0c528fe4;
        }
        iVar4 = puVar3[5];
        if (iVar4 == 0) {
          do {
            uVar5 = 400;
            uVar8 = 0x2cc29afc;
            uVar6 = 0x2cc29b14;
LAB_0c528fe4:
            *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
            *(undefined4 *)((int)register0x00000054 + -0x40) = uVar8;
            *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar6;
            *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc29a64;
            *(undefined4 *)((int)register0x00000054 + -0x50) = uVar5;
            FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29a2c);
            FUN_0ca3dfe4(0x2cc293d8,uVar5,iVar4);
          } while( true );
        }
        FUN_0c4c10f8(param_3,param_4);
        FUN_0c4c2a04(puVar3[4],0x7d000);
        FUN_0c4c1114(param_3,param_1[1]);
        FUN_0c4c1124(puVar3[4],param_1[2]);
        FUN_0c4c0244(puVar3[4],param_1[2]);
        FUN_0c4c1674(puVar3[4],0xc528995,0);
        FUN_0c4c1684(puVar3[4],0xc5283b9);
        iVar4 = FUN_0c9c1e5c(0x90);
        if (iVar4 != 0) {
          FUN_0c4da530(iVar4,puVar3[5]);
        }
        bVar1 = *(byte *)(param_4 + 0x3c);
        *(undefined4 *)((int)register0x00000054 + -0x30) = puVar3[5];
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
        *(undefined1 *)((int)register0x00000054 + -0x28) = 0;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          iVar7 = *(int *)(param_4 + 0x44);
        }
        else {
          iVar7 = param_4 + 0x3d;
        }
        puVar3[0x2b] = iVar4;
        *(int *)((int)register0x00000054 + -0x24) = iVar7;
        uVar5 = FUN_0c3a12e8((undefined1 *)((int)register0x00000054 + -0x30));
        puVar3[0x1e] = uVar5;
        FUN_0c3a131c(uVar5,0xc5281e1,puVar3);
        FUN_0c3a15ac(puVar3[0x1e],0xc528515);
        FUN_0c3a1588(puVar3[0x1e],0x2cc39684,param_4);
        iVar4 = puVar3[0x1e];
        if (iVar4 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1b3;
          *(int *)((int)register0x00000054 + -0x4c) = iVar4;
          FUN_0ca4ef40(6,0,0x2cc29ba4,0x2cc29a2c);
          FUN_0c3a13a0(puVar3[0x1e],puVar3[6]);
          if ((int)((uint)*(byte *)(param_4 + 0x3c) << 0x1f) < 0) {
            iVar4 = *(int *)(param_4 + 0x44);
          }
          else {
            iVar4 = param_4 + 0x3d;
          }
          FUN_0c4c0160(param_4,*(undefined4 *)(*(int *)(param_4 + 0x70) + 0x18),iVar4);
          FUN_0c528d04(puVar3,param_1);
          return puVar3;
        }
        *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cc29b4c;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29b6c;
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc29a64;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1b2;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29a2c);
        iVar4 = FUN_0ca3dfe4(0x2cc293d8,0x1b2,0);
LAB_0c52903e:
        *(int *)((int)register0x00000054 + -0x34) = iVar4;
        uVar5 = FUN_0c27b2fc();
        *(undefined4 *)((int)register0x00000054 + -0x50) = 300;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29818;
        uVar8 = 0x12e;
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x44) = uVar5;
        FUN_0ca4ef40(3,0,0x2cc29838,0x2cc29818);
        uVar5 = 0x2cc298ac;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0x2cd054b0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cc281bc;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x48) = 0x2cc2986c;
          *(undefined4 *)((int)register0x00000054 + -0x50) = uVar8;
          FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29818);
          FUN_0ca3dfe4(0x2cc293d8,uVar8,0);
LAB_0c52908c:
          uVar5 = FUN_0c27b2fc();
          *(undefined4 **)((int)register0x00000054 + -0x48) = param_3;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x13d;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cc29818;
          FUN_0ca4ef40(3,0,0x2cc29954,0x2cc29818);
          uVar8 = 0x13f;
          uVar5 = 0x2cc29988;
        } while( true );
      }
    }
    else {
      uVar5 = FUN_0c27b2fc();
      *(undefined4 *)((int)register0x00000054 + -0x44) = uVar5;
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
      unaff_r9 = param_3;
    }
    uVar5 = FUN_0c27b2fc();
    *(int *)((int)register0x00000054 + -0x48) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar5;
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
    puVar3 = unaff_r9;
    uVar2 = FUN_0ca3dfe4(0x2cc293d8,0x146);
    uRam00000028 = *(ushort *)(puVar3 + 3);
    unaff_r5 = (uint)uRam00000028;
    *(undefined2 *)((int)register0x00000054 + -0x1c) = extraout_r1;
    *(undefined4 *)((int)register0x00000054 + 0x1c0) = 0x2cc2986c;
    uVar5 = *(undefined4 *)((int)register0x00000054 + 0x240);
    uRam2cc29826 = extraout_r1;
    *(undefined1 *)(*(int *)((int)register0x00000054 + 0xe0) + 0x2cc2986c) = uVar2;
    unaff_r4 = 0x2cc29514;
    coprocessor_storelong(0xc,in_cr2,0x2cc29818);
    *(undefined4 *)((int)register0x00000054 + 0x310) = uVar5;
    param_4 = *(int *)((int)register0x00000054 + 0x3a0);
    *(undefined2 *)((int)register0x00000054 + -0x2c) = 0x9514;
    param_1 = *(undefined4 **)((int)register0x00000054 + 0x340);
    param_2 = *(int *)((int)register0x00000054 + 0x380);
    param_3 = (undefined4 *)0x0;
    *(int *)((int)register0x00000054 + -0x54) = (int)((int)register0x00000054 + -0x38);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x54);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
  } while( true );
}


