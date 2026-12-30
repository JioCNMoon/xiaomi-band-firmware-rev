// FUN_0c3d6bfc @ 0xc3d6bfc  (thumb)

void FUN_0c3d6bfc(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c3da364(0x40);
  if (iVar2 == 0) {
    FUN_0c130d20(7,0x2cb7ebfc,0x2cb7eb94);
  }
  else {
    FUN_0c130d20(3,0x2cb7ec18,0x2cb7eb94);
  }
  *(undefined1 *)(param_1 + 0x9d) = 0;
  FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
  FUN_0c360e74(param_1,0x2ccf2fc4,0x19,1);
  FUN_0c360e74(param_1,0x2ccf2fc4,0x19,2);
  FUN_0c130d20(6,0x2cb7ec48,0x2cb7eb94,uRam2010b980,uRam2010b97c,uRam2010b978);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  iVar2 = uStack_30 * 1000 + uVar1;
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7ec70,iVar2,iVar2,
             ((iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1));
  uRam2010b980 = 0;
  uRam2010b97c = 0;
  uRam2010b978 = 0;
  return;
}


