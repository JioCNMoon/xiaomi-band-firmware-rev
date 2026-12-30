// FUN_0c567774 @ 0xc567774  (thumb)

undefined4 FUN_0c567774(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int iVar10;
  uint unaff_r11;
  uint uVar11;
  
  do {
    FUN_0c566c04(param_1 + unaff_r4 * 8,param_2,param_3 + 0x28,param_4);
    FUN_0c566c04(unaff_r6,unaff_r5 + -0x28,unaff_r8,unaff_r5 + -0x48);
    unaff_r5 = unaff_r8;
    param_3 = unaff_r9;
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      param_2 = param_3 + 0x20;
      unaff_r6 = unaff_r6 + 8;
      unaff_r8 = unaff_r5 + -0x20;
      if (unaff_r10 <= unaff_r4) {
        iVar10 = *(int *)(unaff_r7 + 0x20);
        iVar8 = func_0x0c4c7f38(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 0x268),0x10
                                ,0);
        if (iVar8 == 0) {
          func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
          func_0x0c4c7aa8(iVar10);
          FUN_0c130d20(3,0x2cbd9540,0x2cbd946c,0x2cd37684);
          uVar4 = 0;
        }
        else {
          func_0x0c4c8b60(iVar8,0);
          uVar4 = func_0x0c4c7fc8(*(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4c8fe8(uVar4,iVar8);
          func_0x0c4c83f0(uVar4,&UNK_0c626999,0x24,0);
          func_0x0c4c7bc8(uVar4,unaff_r7 + 0x1a8);
          uVar1 = func_0x0c4c9138(unaff_r7 + 0x1a8);
          func_0x0c4c8e58();
          uVar2 = func_0x0c4c8eb0(0);
          uVar11 = 1;
          func_0x0c4c9168();
          func_0x0c4c80c0(uVar2,iVar10);
          iVar9 = *(int *)(unaff_r7 + 0x2c);
          iVar8 = iVar10;
          do {
            iVar8 = iVar8 + 8;
            uVar11 = uVar11 + 1;
            func_0x0c4c9290(uVar2,iVar8);
          } while (uVar11 < (uint)(iVar9 * 2));
          func_0x0c4c7da0(uVar2);
          uVar7 = uRam2cd3770c;
          uVar5 = uRam2cd37708;
          uVar3 = uRam2cd37704;
          *(undefined4 *)(unaff_r7 + 0x40) = uRam2cd37700;
          *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
          *(undefined4 *)(unaff_r7 + 0x4c) = uVar7;
          uVar3 = func_0x0c4c8eb0(0);
          func_0x0c4c9168();
          func_0x0c4c8b18(0,uVar3,(undefined4 *)(unaff_r7 + 0x40));
          func_0x0c4c8850(uVar2,uVar3);
          func_0x0c4c82b8(unaff_r7 + 0xc0);
          puVar6 = *(undefined4 **)(unaff_r7 + 0x1c);
          uVar5 = puVar6[1];
          uVar7 = puVar6[2];
          *(undefined4 *)(unaff_r7 + 0xe0) = *puVar6;
          *(undefined4 *)(unaff_r7 + 0xe4) = uVar5;
          *(undefined4 *)(unaff_r7 + 0xe8) = uVar7;
          *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 0x1c);
          func_0x0c4c87d8(uVar1,unaff_r7 + 0xc0);
          func_0x0c4c8b50(uVar1,uVar2);
          func_0x0c4c8a88(uVar1);
          func_0x0c4c7c00(uVar4,unaff_r7 + 0x1a8);
          func_0x0c4c90c8(uVar2);
          func_0x0c4c90c8(uVar3);
          func_0x0c4c8ab0(uVar1);
          func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
          func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
          func_0x0c4c7aa8(iVar10);
        }
        return uVar4;
      }
      if (unaff_r11 != unaff_r4) break;
      iVar8 = *(int *)(unaff_r7 + 0x28);
      uVar4 = (*(undefined4 **)(unaff_r7 + 0x10))[1];
      puVar6 = *(undefined4 **)(unaff_r7 + 0x18);
      *puVar6 = **(undefined4 **)(unaff_r7 + 0x10);
      puVar6[1] = uVar4;
      uVar4 = *(undefined4 *)(iVar8 + 0x1c);
      puVar6 = *(undefined4 **)(unaff_r7 + 0x14);
      *puVar6 = *(undefined4 *)(iVar8 + 0x18);
      puVar6[1] = uVar4;
      unaff_r5 = unaff_r8;
      param_3 = param_2;
    }
    param_1 = *(int *)(unaff_r7 + 0x20);
    param_4 = param_3 + 0x40;
    unaff_r9 = param_2;
  } while( true );
}


