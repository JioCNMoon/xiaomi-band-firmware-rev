// FUN_0c129004 @ 0xc129004  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c12914c) */
/* WARNING: Removing unreachable block (ram,0x0c129152) */
/* WARNING: Removing unreachable block (ram,0x0c1291f2) */
/* WARNING: Removing unreachable block (ram,0x0c129158) */
/* WARNING: Removing unreachable block (ram,0x0c129190) */
/* WARNING: Removing unreachable block (ram,0x0c129198) */
/* WARNING: Removing unreachable block (ram,0x0c1291a0) */
/* WARNING: Removing unreachable block (ram,0x0c1291c8) */
/* WARNING: Removing unreachable block (ram,0x0c129162) */
/* WARNING: Removing unreachable block (ram,0x0c1291d8) */
/* WARNING: Removing unreachable block (ram,0x0c1291e4) */
/* WARNING: Removing unreachable block (ram,0x0c1291ee) */
/* WARNING: Removing unreachable block (ram,0x0c12916e) */
/* WARNING: Removing unreachable block (ram,0x0c12917a) */
/* WARNING: Removing unreachable block (ram,0x0c1291d2) */
/* WARNING: Removing unreachable block (ram,0x0c129184) */
/* WARNING: Removing unreachable block (ram,0x0c1291ba) */
/* WARNING: Removing unreachable block (ram,0x0c1291bc) */

undefined4
FUN_0c129004(uint *param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,uint param_6,
            int *param_7,undefined4 *param_8)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  uint *unaff_r8;
  uint unaff_r9;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  if (((param_1 == (uint *)0x0) || (unaff_r4 = param_4, param_4 == 0)) ||
     (param_5 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb29c6c,0x17d,0);
LAB_0c129074:
    if (param_6 < 0x21) {
      return 0xffffffff;
    }
    puStack_3c = param_8;
    puStack_38 = param_8;
    func_0x0c4c8980(param_5,param_8,0x20);
    if (unaff_r6 != 2) {
      return 0xffffffff;
    }
    param_4 = unaff_r4;
    param_1 = unaff_r8;
    if (unaff_r9 < 4) {
      return 0xffffffff;
    }
  }
  else {
    if ((param_3 & 0xfffffff7) != 2) {
      FUN_0c124180(0x2cb29c6c,0x17e);
      FUN_0c124180(0x2cb29cac,0x45,0);
      return 0xffffffea;
    }
    *param_7 = 0;
    unaff_r6 = param_3;
    unaff_r8 = param_1;
    unaff_r9 = param_2;
    if (param_8 == (undefined4 *)0x0) goto LAB_0c129074;
    *param_8 = 0;
    if (param_6 < 0x21) goto LAB_0c1290cc;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
    func_0x0c4c8980(param_5,0,0x20);
    if ((param_3 != 2) || (param_2 < 4)) goto LAB_0c1290cc;
  }
  puStack_30 = param_5 + 2;
  puStack_34 = param_5;
  puStack_2c = param_5 + 4;
  if (((*param_1 ^ uRam2ccc07b8) & uRam2ccc07b4) == 0) {
    param_5[2] = 4;
    *puStack_2c = 0x2ccc07b8;
    *param_5 = 2;
    iVar1 = func_0x0c4c85b0(0x2ccc07bc);
    if (iVar1 + 1U <= param_6 - 0x1f) {
      FUN_0c130ab8(param_5 + 7,0x2ccc07bc,param_6 - 0x1f);
      puStack_3c = param_5 + 7;
      FUN_0c128de4(&puStack_3c,0,param_4);
      *param_7 = param_4;
      return 0;
    }
  }
  if (param_8 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
LAB_0c1290cc:
  *param_8 = 1;
  return 0xffffffff;
}


