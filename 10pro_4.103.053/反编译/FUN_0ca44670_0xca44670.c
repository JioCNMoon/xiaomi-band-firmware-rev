// FUN_0ca44670 @ 0xca44670  (thumb)

undefined4
FUN_0ca44670(uint *param_1,uint param_2,uint param_3,undefined4 *param_4,undefined4 *param_5,
            uint param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  uint uVar6;
  uint unaff_r6;
  uint unaff_r8;
  int iVar7;
  uint *unaff_r9;
  int *piVar8;
  undefined1 auStack_48 [4];
  undefined4 *puStack_44;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  if (((param_1 == (uint *)0x0) || (unaff_r4 = param_4, param_4 == (undefined4 *)0x0)) ||
     (param_5 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccfcc7c,0x17d,0);
LAB_0ca446e2:
    if (param_6 < 0x21) {
      return 0xffffffff;
    }
    puStack_3c = param_8;
    puStack_38 = param_8;
    puStack_44 = (undefined4 *)(param_6 - 0x1f);
    func_0x0cbbb510(param_5,param_8,0x20);
    if (unaff_r6 != 2) {
      return 0xffffffff;
    }
    if (unaff_r8 < 4) {
      return 0xffffffff;
    }
  }
  else {
    if ((param_3 & 0xfffffff7) != 2) {
      FUN_0ca3dfe4(0x2ccfcc7c,0x17e,0);
      puVar4 = (uint *)*param_4;
      uVar5 = param_4[1];
      uVar6 = (uint)*(byte *)(extraout_r1 + 9);
      uVar2 = (uint)*(byte *)((int)puVar4 + 9);
      if (uVar2 == 0) {
        FUN_0ca3dfe4(0x2ccfccb4,0x45,0,uVar5,uVar5,uVar6,param_4[3],param_4[4],auStack_48);
        return 0xffffffea;
      }
      if ((puVar4 == (uint *)0x0) || (puStack_44 == (undefined4 *)0x0)) {
        FUN_0ca3dfe4(0x2ccfccb4,0x46,0,uVar5,uVar5,uVar6,param_4[3],param_4[4],auStack_48);
LAB_0ca44860:
        iVar1 = func_0x0cbbb310(uVar6,0x2cbe5ca8);
        if (iVar1 != 0) {
          return 0xffffffea;
        }
        iVar7 = 0x11;
      }
      else {
        *puStack_44 = 0;
        if (extraout_r1 == 0) {
          iVar3 = 0x2ccfccb0;
          piVar8 = (int *)0x2ce27a5c;
          iVar1 = 0;
          while (iVar3 = func_0x0cbbb310(uVar2,iVar3), iVar3 != 0) {
            piVar8 = piVar8 + 3;
            iVar3 = *piVar8;
            iVar1 = iVar1 + 1;
            if (iVar3 == 0) {
              return 2;
            }
          }
          iVar3 = *(int *)(iVar1 * 0xc + 0x2ce27a64);
          goto LAB_0ca4481c;
        }
        iVar1 = func_0x0cbbb310(extraout_r1,0x2cbe5ca0);
        uVar6 = extraout_r1;
        if (iVar1 != 0) goto LAB_0ca44860;
        iVar7 = 6;
      }
      iVar1 = 0;
      piVar8 = (int *)0x2ce27a5c;
      iVar3 = 0x2ccfccb0;
      while ((iVar3 = func_0x0cbbb310(uVar2,iVar3), iVar3 != 0 ||
             (iVar3 = piVar8[2], iVar3 != iVar7))) {
        piVar8 = piVar8 + 3;
        iVar3 = *piVar8;
        iVar1 = iVar1 + 1;
        if (iVar3 == 0) {
          return 2;
        }
      }
LAB_0ca4481c:
      uVar6 = *(uint *)(iVar1 * 0xc + 0x2ce27a60);
      puVar4[2] = (uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff;
      uVar6 = 0x2cbe5ca0;
      if (iVar3 != 6) {
        uVar6 = 0x2cbe5ca8;
      }
      *puVar4 = uVar2;
      puVar4[1] = 0;
      puVar4[3] = uVar6;
      *puStack_44 = puVar4;
      return 0;
    }
    *param_7 = 0;
    unaff_r6 = param_3;
    unaff_r8 = param_2;
    unaff_r9 = param_1;
    if (param_8 == (undefined4 *)0x0) goto LAB_0ca446e2;
    *param_8 = 0;
    if (param_6 < 0x21) goto LAB_0ca44734;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
    func_0x0cbbb510(param_5,0,0x20);
    if ((param_3 != 2) || (param_2 < 4)) goto LAB_0ca44734;
    puStack_44 = (undefined4 *)(param_6 - 0x1f);
  }
  puStack_30 = param_5 + 2;
  puStack_34 = param_5;
  puStack_2c = param_5 + 4;
  if (((*unaff_r9 ^ uRam2ce27a4c) & uRam2ce27a48) == 0) {
    param_5[2] = 4;
    *puStack_2c = 0x2ce27a4c;
    *param_5 = 2;
    iVar1 = func_0x0cbbb1f8(0x2ce27a50);
    if (iVar1 + 1U <= puStack_44) {
      FUN_0ca4ecfc(param_5 + 7,0x2ce27a50);
      puStack_3c = param_5 + 7;
      FUN_0ca44368(&puStack_3c,0,unaff_r4);
      *param_7 = unaff_r4;
      return 0;
    }
  }
  if (param_8 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
LAB_0ca44734:
  *param_8 = 1;
  return 0xffffffff;
}


