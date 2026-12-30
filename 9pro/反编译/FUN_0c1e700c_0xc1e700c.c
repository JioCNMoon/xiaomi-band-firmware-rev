// FUN_0c1e700c @ 0xc1e700c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1e700c(undefined4 *param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined4 in_cr0;
  undefined8 unaff_d8;
  undefined8 uVar15;
  undefined1 auStack_100 [128];
  undefined8 uStack_80;
  uint uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined1 *puStack_54;
  undefined2 *puStack_50;
  
  puVar13 = (undefined8 *)&stack0xffffffb8;
  puVar11 = (undefined4 *)&stack0xffffffb8;
  *param_1 = 2;
  param_1[1] = (float)(longlong)(int)*(short *)*param_2;
  puVar3 = param_1 + 3;
  param_1[2] = (float)(longlong)(int)*(short *)(*param_2 + 2);
  if (param_3 != (undefined2 *)0x0) {
    uVar1 = *(undefined2 *)*param_2;
    param_3[2] = uVar1;
    *param_3 = uVar1;
    uVar1 = *(undefined2 *)(*param_2 + 2);
    param_3[3] = uVar1;
    param_3[1] = uVar1;
  }
  iVar8 = 0;
  iVar10 = param_2[2];
  do {
    if (iVar10 == 0) {
      *puVar3 = 0;
      return;
    }
    puVar6 = &UNK_0c1e7090;
    puVar14 = (undefined4 *)&stack0xffffffb8;
    switch(*(undefined1 *)param_2[3]) {
    case 1:
      coprocessor_store(0xc,in_cr0,auStack_100);
      puVar13 = &uStack_80;
      puVar6 = (undefined *)0x0;
      piStack_5c = puVar3;
      piStack_58 = param_2;
      puStack_54 = (undefined1 *)iVar10;
      puStack_50 = (undefined2 *)&stack0xffffffb8;
FUN_0c2670c0:
      puVar11 = (undefined4 *)((int)puVar13 + 0x10);
      bg_img_opa(_FUN_0c26714c,puVar6);
      param_2 = (int *)FUN_0c2606ac(0xc);
      puVar3 = (undefined4 *)FUN_0c2606ac(1);
      uVar2 = FUN_0c2606ac(2);
      uVar15 = FUN_0c2606ac(3);
      *(undefined1 *)puVar11 = uVar2;
      *(undefined8 *)((int)puVar13 + 0x18) = uVar15;
      if (param_2 == (int *)0x0) {
        uVar4 = 0x2c6b2ba1;
      }
      else {
        uVar15 = FUN_0c2606ac(0);
        puVar6 = (undefined *)((ulonglong)uVar15 >> 0x20);
        iVar8 = (int)uVar15 + -7;
        puVar14 = (undefined4 *)puVar13;
FUN_0c267108:
        if (puVar6 != (undefined *)0x0 || iVar8 != 0) {
          iVar8 = FUN_0c258b74();
          if (iVar8 != 0) {
            FUN_0c06b0e8(6,0x2c6b4c22,0x2c6bf31a,0x2c6b6ce6);
            puVar14[2] = (uint)puVar3 & 0xff;
            uVar4 = puVar11[3];
            uVar7 = *puVar11;
            uVar9 = puVar11[1];
            *puVar14 = puVar11[2];
            puVar14[1] = uVar4;
            FUN_0c266104(0xc,param_2,uVar7,uVar9);
            return;
          }
          FUN_0c26700c();
          return;
        }
        uVar4 = 0x2c6b4bfa;
      }
      FUN_0c06b0e8(4,uVar4,0x2c6bf31a,0x2c6b6ce6);
      return;
    case 2:
    case 6:
      FUN_0c266104(3,param_2,(int)unaff_d8,(int)((ulonglong)unaff_d8 >> 0x20));
      FUN_0c25e768(param_2,puVar3,3);
      iVar8 = FUN_0c2587a6();
      if (iVar8 != 0) {
        _onReady();
        FUN_0c3c8980(_FUN_0c2670b4);
      }
      uRam200a6501 = 1;
      return;
    case 3:
      goto FUN_0c2670c0;
    case 4:
      goto FUN_0c267108;
    case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 7:
      FUN_0c266104(4,param_2);
      min_label(iVar10);
      FUN_0c06b0e8(6,0x2c6b6161,0x2c6bf31a,0x2c6b6bf1);
      iVar8 = FUN_0c1da288(&UNK_0c2e0d0d,0);
      *(undefined4 *)(iVar8 + 0x10) = 1;
      return;
    case 8:
      FUN_0c25b65c();
      return;
    case 9:
      uVar12 = param_1[2];
      uStack_80._0_4_ = uVar12;
      puStack_60 = puVar3;
      piStack_5c = param_2;
      piStack_58 = (int *)iVar10;
      puStack_54 = &stack0xffffffb8;
      puStack_50 = param_3;
      FUN_0c06b0e8(6,0x2c6b623a,0x2c6bf31a,0x2c6b6e5f);
      uVar4 = FUN_0c2606ac(0xc);
      uVar5 = FUN_0c2606ac(1);
      uVar2 = FUN_0c2606ac(2);
      uStack_80 = FUN_0c2606ac(3);
      uStack_78 = uVar5 & 0xff;
      uStack_70 = CONCAT31(uStack_70._1_3_,uVar2);
      uStack_68 = uStack_80;
      FUN_0c266104(uVar12 & 0xff,uVar4,uStack_70,uStack_6c);
      return;
    }
  } while( true );
}


