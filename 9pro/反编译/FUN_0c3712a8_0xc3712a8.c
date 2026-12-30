// FUN_0c3712a8 @ 0xc3712a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3712a8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *(undefined4 *)(unaff_r4 + 0x54) = in_r3;
  uVar3 = _lockscreen_manager_request_basic_key_input;
  if (*(int *)(unaff_r7 + 4) != 0) {
    puVar5 = *(undefined4 **)(unaff_r4 + 0x10);
    while (*(undefined4 **)(unaff_r4 + 0x14) != puVar5) {
      puVar6 = puVar5 + 1;
      piVar4 = (int *)*puVar5;
      iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
      puVar5 = puVar6;
      if (((iVar1 == 0xd) || (iVar1 = (**(code **)(*piVar4 + 8))(piVar4), iVar1 == 0xe)) ||
         (iVar1 = (**(code **)(*piVar4 + 8))(piVar4), iVar1 == 0x10)) {
        iVar1 = *(int *)(unaff_r4 + 0x30);
LAB_0c371434:
        piVar4[0xc] = iVar1;
        (**(code **)(*piVar4 + 0xc))(piVar4,1);
      }
      else {
        iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
        if (iVar1 == 0xf) {
          if (piVar4[9] != 1) {
            iVar1 = lvx_tileview_add_indicator(piVar4);
            iVar1 = *(int *)(iVar1 + 0x30);
            goto LAB_0c371434;
          }
          piVar4[9] = 0;
          *unaff_r6 = piVar4;
        }
        else {
          (**(code **)(*piVar4 + 0xc))(piVar4,1);
          if (piVar4[0xc] == 0) {
            FUN_0c35e5e0(3,0x2c73fcdd,uVar3,0x39a);
          }
          else {
            (**(code **)(**(int **)(unaff_r4 + 0x30) + 0xc))();
          }
        }
      }
    }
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
  }
  FUN_0c36fad4();
  return 1;
}


