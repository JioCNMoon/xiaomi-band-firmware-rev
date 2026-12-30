// FUN_0c371414 @ 0xc371414  (thumb)

undefined4 FUN_0c371414(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar4;
  undefined4 *unaff_r8;
  
  do {
    if (param_1 == 0x10) goto LAB_0c371432;
    iVar1 = (**(code **)(*unaff_r5 + 8))(unaff_r5);
    puVar4 = unaff_r8;
    if (iVar1 == 0xf) {
      if (unaff_r5[9] != 1) {
        iVar1 = lvx_tileview_add_indicator(unaff_r5);
        iVar1 = *(int *)(iVar1 + 0x30);
        goto LAB_0c371434;
      }
      unaff_r5[9] = 0;
      *unaff_r6 = unaff_r5;
    }
    else {
      (**(code **)(*unaff_r5 + 0xc))(unaff_r5,1);
      if (unaff_r5[0xc] == 0) {
        FUN_0c35e5e0(3);
      }
      else {
        (**(code **)(**(int **)(unaff_r4 + 0x30) + 0xc))();
      }
    }
    while( true ) {
      if (*(undefined4 **)(unaff_r4 + 0x14) == puVar4) {
        if ((int)((uint)*(byte *)(unaff_r4 + 0x48) << 0x1f) < 0) {
          uVar2 = *(uint *)(unaff_r4 + 0x4c);
        }
        else {
          uVar2 = (uint)(*(byte *)(unaff_r4 + 0x48) >> 1);
        }
        if ((uVar2 == 6) && (iVar1 = FUN_0c4593c0(unaff_r4 + 0x48,0x2c73f547), iVar1 == 0)) {
          uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
          FUN_0c0781a8(unaff_r7 + 0xc,0x2c66164f,5);
          iVar1 = FUN_0c36de42(uVar3,unaff_r7 + 0xc);
          FUN_0c0761d8(unaff_r7 + 0xc);
          if (iVar1 != 0) {
            FUN_0c370678();
          }
        }
        FUN_0c36fad4();
        return 1;
      }
      unaff_r8 = puVar4 + 1;
      unaff_r5 = (int *)*puVar4;
      iVar1 = (**(code **)(*unaff_r5 + 8))(unaff_r5);
      if ((iVar1 != 0xd) && (iVar1 = (**(code **)(*unaff_r5 + 8))(unaff_r5), iVar1 != 0xe)) break;
LAB_0c371432:
      iVar1 = *(int *)(unaff_r4 + 0x30);
LAB_0c371434:
      unaff_r5[0xc] = iVar1;
      (**(code **)(*unaff_r5 + 0xc))(unaff_r5,1);
      puVar4 = unaff_r8;
    }
    param_1 = (**(code **)(*unaff_r5 + 8))(unaff_r5);
  } while( true );
}


