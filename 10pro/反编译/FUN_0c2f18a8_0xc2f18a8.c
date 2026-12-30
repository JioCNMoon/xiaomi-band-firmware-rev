// FUN_0c2f18a8 @ 0xc2f18a8  (thumb)

undefined4 FUN_0c2f18a8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  fusion_center_page_control_next(0x200c9e88);
  iVar4 = iRam200c9ea8;
  do {
    if (iVar4 == 0x200c9ea4) {
      FUN_0c21cdc4(0x200c9e88);
      *param_3 = 0;
      param_3[1] = 0;
      return 0x31;
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar1 = func_0x0c4c85b0(param_1);
      if (0x3f < uVar1) {
        uVar1 = 0x40;
      }
      iVar2 = FUN_0c130c48(iVar4 + 0x21,param_1,uVar1);
      if ((iVar2 == 0) && (param_2 == *(int *)(iVar4 + 8))) {
        FUN_0c21cdc4(0x200c9e88);
        uVar3 = *(undefined4 *)(iVar4 + 0x1c);
        *param_3 = *(undefined4 *)(iVar4 + 0x18);
        param_3[1] = uVar3;
        return 0;
      }
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}


