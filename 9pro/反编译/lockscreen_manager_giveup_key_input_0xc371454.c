// lockscreen_manager_giveup_key_input @ 0xc371454  (thumb)

undefined4
lockscreen_manager_giveup_key_input
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  
code_r0x0c371454:
  (**(code **)(param_4 + 0xc))(unaff_r5,param_2);
  puVar4 = unaff_r8;
  if (unaff_r5[0xc] == 0) {
    func_0x0c35e5e0(3);
  }
  else {
    (**(code **)(**(int **)(unaff_r4 + 0x30) + 0xc))();
  }
  do {
    while( true ) {
      if (*(undefined4 **)(unaff_r4 + 0x14) == puVar4) {
        if ((int)((uint)*(byte *)(unaff_r4 + 0x48) << 0x1f) < 0) {
          uVar2 = *(uint *)(unaff_r4 + 0x4c);
        }
        else {
          uVar2 = (uint)(*(byte *)(unaff_r4 + 0x48) >> 1);
        }
        if ((uVar2 == 6) && (iVar1 = func_0x0c4593c0(unaff_r4 + 0x48,0x2c73f547), iVar1 == 0)) {
          uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
          func_0x0c0781a8(unaff_r7 + 0xc,0x2c66164f,5);
          iVar1 = FUN_0c36de42(uVar3,unaff_r7 + 0xc);
          func_0x0c0761d8(unaff_r7 + 0xc);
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
      puVar4 = unaff_r8;
      if (((iVar1 != 0xd) && (iVar1 = (**(code **)(*unaff_r5 + 8))(unaff_r5), iVar1 != 0xe)) &&
         (iVar1 = (**(code **)(*unaff_r5 + 8))(unaff_r5), iVar1 != 0x10)) break;
      iVar1 = *(int *)(unaff_r4 + 0x30);
LAB_0c371434:
      unaff_r5[0xc] = iVar1;
      (**(code **)(*unaff_r5 + 0xc))(unaff_r5,1);
    }
    iVar1 = (**(code **)(*unaff_r5 + 8))(unaff_r5);
    if (iVar1 != 0xf) break;
    if (unaff_r5[9] != 1) {
      iVar1 = func_0x0c375262(unaff_r5);
      iVar1 = *(int *)(iVar1 + 0x30);
      goto LAB_0c371434;
    }
    unaff_r5[9] = 0;
    *unaff_r6 = unaff_r5;
  } while( true );
  param_4 = *unaff_r5;
  param_2 = 1;
  goto code_r0x0c371454;
}


