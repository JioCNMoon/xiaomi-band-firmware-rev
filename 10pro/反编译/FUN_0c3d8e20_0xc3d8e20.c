// FUN_0c3d8e20 @ 0xc3d8e20  (thumb)

void FUN_0c3d8e20(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  FUN_0c6e220c();
  FUN_0c130d20(7,0x2cb7efa8,0x2cb7eb94);
  FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
  FUN_0c360e74(param_1,0x2ccf2fc4,0x19,1);
  FUN_0c360e74(param_1,0x2ccf2fc4,0x19,2);
  FUN_0c360e74(param_1,0x2ccf2fc4,0x19,0);
  FUN_0c360e74(param_1,0x2cd46454,0);
  FUN_0c130d20(6,0x2cb7efc0,0x2cb7eb94,uRam2010b9ac,uRam2010b9a8,uRam2010b9a4,uRam2010b9a0);
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(1,&uStack_38);
  uVar1 = iStack_30 / 1000000;
  iVar2 = uStack_38 * 1000 + uVar1;
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7ec70,iVar2,iVar2,
             ((iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar1));
  uRam2010b9ac = 0;
  uRam2010b9a8 = 0;
  uRam2010b9a4 = 0;
  uRam2010b9a0 = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  return;
}


