// FUN_0c1e70a8 @ 0xc1e70a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1e70a8(int param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar7;
  uint uVar8;
  undefined4 *unaff_r7;
  undefined4 in_cr0;
  undefined8 uVar9;
  undefined1 auStack_b8 [128];
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  
  *(undefined1 *)(param_2 + 7) = param_4;
  *(char *)(unaff_r5 + 9) = (char)unaff_r5;
  *(char *)((int)unaff_r4 + 0xd) = (char)param_2;
  puVar2 = unaff_r4 + 1;
  *unaff_r4 = 0;
  uVar8 = *(uint *)(unaff_r5 + 8);
  uVar7 = *(uint *)(unaff_r5 + 8);
  do {
    if (uVar7 <= uVar8) {
      *puVar2 = 0;
      return;
    }
    iVar4 = 0xc1e7090;
    switch(*(undefined1 *)(*(int *)(unaff_r5 + 0xc) + uVar8)) {
    case 1:
      coprocessor_store(0xc,in_cr0,auStack_b8);
      register0x00000054 = (BADSPACEBASE *)&uStack_38;
      iVar4 = 0;
FUN_0c2670c0:
      unaff_r7 = (undefined4 *)((int)register0x00000054 + 0x10);
      bg_img_opa(_FUN_0c26714c,iVar4);
      unaff_r5 = FUN_0c2606ac(0xc);
      puVar2 = (undefined4 *)FUN_0c2606ac(1);
      uVar1 = FUN_0c2606ac(2);
      uVar9 = FUN_0c2606ac(3);
      *(undefined1 *)unaff_r7 = uVar1;
      *(undefined8 *)((int)register0x00000054 + 0x18) = uVar9;
      if (unaff_r5 == 0) {
        uVar3 = 0x2c6b2ba1;
      }
      else {
        uVar9 = FUN_0c2606ac(0);
        iVar4 = (int)((ulonglong)uVar9 >> 0x20);
        uVar8 = (int)uVar9 - 7;
FUN_0c267108:
        if (iVar4 != 0 || uVar8 != 0) {
          iVar4 = FUN_0c258b74();
          if (iVar4 != 0) {
            FUN_0c06b0e8(6,0x2c6b4c22,0x2c6bf31a,0x2c6b6ce6);
            *(uint *)((int)register0x00000054 + 8) = (uint)puVar2 & 0xff;
            uVar3 = unaff_r7[3];
            uVar5 = *unaff_r7;
            uVar6 = unaff_r7[1];
            *(undefined4 *)register0x00000054 = unaff_r7[2];
            *(undefined4 *)((int)register0x00000054 + 4) = uVar3;
            FUN_0c266104(0xc,unaff_r5,uVar5,uVar6);
            return;
          }
          FUN_0c26700c();
          return;
        }
        uVar3 = 0x2c6b4bfa;
      }
      FUN_0c06b0e8(4,uVar3,0x2c6bf31a,0x2c6b6ce6);
      return;
    case 2:
    case 6:
      param_6 = *(undefined4 *)(uVar8 - 4);
      param_5 = *(undefined4 *)(uVar8 - 8);
      FUN_0c266104(3);
      FUN_0c25e768();
      iVar4 = FUN_0c2587a6();
      if (iVar4 != 0) {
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
      FUN_0c266104(4);
      param_5 = min_label(uVar7);
      FUN_0c06b0e8(6,0x2c6b6161,0x2c6bf31a,0x2c6b6bf1);
      iVar4 = FUN_0c1da288(&UNK_0c2e0d0d,0);
      *(undefined4 *)(iVar4 + 0x10) = 1;
      return;
    case 8:
      FUN_0c25b65c();
      return;
    case 9:
      uVar7 = *(uint *)(param_1 + 8);
      uStack_38._0_4_ = uVar7;
      puStack_18 = puVar2;
      FUN_0c06b0e8(6,0x2c6b623a,0x2c6bf31a,0x2c6b6e5f);
      uVar3 = FUN_0c2606ac(0xc);
      uVar8 = FUN_0c2606ac(1);
      uVar1 = FUN_0c2606ac(2);
      uStack_38 = FUN_0c2606ac(3);
      uStack_30 = uVar8 & 0xff;
      uStack_28 = CONCAT31(uStack_28._1_3_,uVar1);
      uStack_20 = uStack_38;
      FUN_0c266104(uVar7 & 0xff,uVar3,uStack_28,uStack_24);
      return;
    }
  } while( true );
}


