// FUN_0c1067a8 @ 0xc1067a8  (thumb)

undefined4 FUN_0c1067a8(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined1 auStack_60 [68];
  
  if (((param_1 == 0) || (unaff_r5 = param_3, param_3 == (int *)0x0)) || (*param_3 == 0)) {
    FUN_0c124180(0x2cb261ac,0x4b,0);
LAB_0c106842:
    uVar1 = (*(code *)*unaff_r5)(unaff_r6,auStack_60,unaff_r5[1]);
LAB_0c106830:
    *(undefined1 *)(unaff_r6 + unaff_r8) = 0;
  }
  else {
    if ((*(ushort *)(param_1 + 0xe) & 0xf) == 3) {
      if (*(int *)(param_1 + 0x10) == 0) {
        return 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x10) + 0x54) == 0) {
        return 0;
      }
      unaff_r8 = FUN_0c130b08(param_2,0x100);
      iVar2 = FUN_0c130b08(param_1 + 0x1c,0x100);
      if (iVar2 + 1 + unaff_r8 < 0x101) {
        FUN_0c12a8bc(param_2 + unaff_r8,0x100 - unaff_r8,0x2cb46a64,param_1 + 0x1c);
        func_0x0c4c8980(auStack_60,0,0x40);
        iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x54))(param_1,auStack_60);
        unaff_r6 = param_2;
        if (iVar2 == 0) goto LAB_0c106842;
        uVar1 = 0;
        goto LAB_0c106830;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


