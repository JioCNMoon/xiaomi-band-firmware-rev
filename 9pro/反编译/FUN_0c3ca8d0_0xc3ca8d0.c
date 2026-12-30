// FUN_0c3ca8d0 @ 0xc3ca8d0  (thumb)

/* WARNING: Instruction at (ram,0x0c3ca904) overlaps instruction at (ram,0x0c3ca902)
    */

int FUN_0c3ca8d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined2 in_pc;
  char in_NG;
  char in_OV;
  undefined4 in_cr15;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  if (in_NG == in_OV) {
    iStack_14 = unaff_r7 + 4;
    param_1 = FUN_0c3c7498(iRam0000000e._2_2_);
    iVar2 = iRam0000000e;
    if (param_1 != 0) {
      if (iRam0000000e == 0) {
        if (iRam0000001a == 0) {
          FUN_0c06b0e8(3,0x2c74ef38,0x2c64c861,0x2c750b48);
          return param_1;
        }
        uStack_44 = uRam0000000a;
        iStack_40 = iRam0000000e;
        uStack_3c = uRam00000012;
        uStack_38 = uRam00000016;
        iStack_34 = iRam0000001a;
        uStack_30 = uRam0000001e;
        uStack_2c = uRam00000022;
        uStack_28 = uRam00000026;
        uStack_24 = uRam0000002a;
        uStack_20 = uRam0000002e;
        uStack_1c = uRam00000032;
        FUN_0c3c6afc(iRam0000001a,&uStack_44);
        iVar2 = iStack_40;
        iVar1 = FUN_0c3c8748(iStack_40);
        if (iVar1 == 0) {
          return param_1;
        }
        puVar5 = &uStack_24;
        puVar4 = &uStack_30;
        uVar3 = uStack_38;
      }
      else {
        iVar1 = FUN_0c3c8748(iRam0000000e);
        if (iVar1 == 0) {
          return param_1;
        }
        puVar5 = (undefined4 *)0x2a;
        puVar4 = (undefined4 *)0x1e;
        uVar3 = uRam00000016;
      }
      lcd_recover_error_pin_init(iVar2,uVar3,puVar4,puVar5);
      FUN_0c3c6a58();
      FUN_0c3c6a58();
    }
  }
  else {
    coprocessor_load(7,in_cr15,unaff_r7);
    *(undefined2 *)(unaff_r7 + 0xbec) = in_pc;
    *(undefined2 *)(unaff_r5 + 0x630) = unaff_r4;
  }
  return param_1;
}


