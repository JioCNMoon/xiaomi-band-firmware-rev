// FUN_0c103c30 @ 0xc103c30  (FUN_0c3a2658)

int FUN_0c103c30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 *puVar6;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_50;
  uint *puStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [32];
  
  uVar4 = *(uint *)(param_1 + 0x30);
  if ((int)(uVar4 << 0x16) < 0) {
    unaff_r5 = 0;
    iVar1 = func_0x0c0ffa7c(param_1,auStack_30,param_1 + 0x20);
    if (iVar1 != 0) {
      return iVar1;
    }
    uStack_48 = 0x20001;
    iStack_44 = *(int *)(*(int *)(param_1 + 0x68) + 0x1c);
    uStack_3c = *(undefined4 *)(param_1 + 0x6c);
    uStack_40 = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
    uStack_38 = *(undefined4 *)(param_1 + 0x70);
    uStack_34 = *(undefined4 *)(param_1 + 0x74);
    puStack_4c = &uStack_48;
    uStack_50 = 0x20100018;
    iVar1 = func_0x0c1035c4(param_1,auStack_30,&uStack_50,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = *(uint *)(param_1 + 0x30);
    if ((iVar1 != 0) && ((uVar4 & 0x3ff) != 0)) {
      iVar1 = func_0x0c1039c0(param_1,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar4 = *(uint *)(param_1 + 0x30);
    }
    uVar3 = *(uint *)(param_1 + 0x3c);
    uVar4 = uVar4 & 0xfffffdff;
    *(uint *)(param_1 + 0x30) = uVar4;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x3c);
  }
  if ((uVar3 >> 0x14 & 0x700) != 0) {
    if ((uVar3 >> 0x14 & 0x7ff) != 0x4ff) {
      iVar1 = func_0x0c124180(0x2cb25a00,0x12f9,0);
      uVar4 = (uint)uRam00000020;
      if (*(int *)(iVar1 + 0x30) << 0xc < 0) {
        return 0;
      }
      puVar6 = &uStack_90;
      iStack_74 = param_1;
      uStack_70 = unaff_r5;
      iVar2 = func_0x0c101cc8(uVar4,iVar1,iVar1);
      uVar3 = *(uint *)(iVar1 + 0x30);
      if (iVar2 == 0) {
        if ((((int)(uVar3 << 0xf) < 0) && (*(int *)(iVar1 + 8) != -1)) &&
           (*(int *)(iVar1 + 0xc) != -1)) {
          if ((int)(uVar3 << 0xb) < 0) {
            puVar6 = *(undefined4 **)(iVar1 + 0x4c);
            uVar5 = *(uint *)(iVar1 + 0x2c);
            uVar3 = 0x20100000;
          }
          else {
            uVar5 = 8;
            uStack_90 = *(undefined4 *)(iVar1 + 0x28);
            uStack_8c = *(undefined4 *)(iVar1 + 0x2c);
            uVar3 = 0x20200000;
          }
          uStack_80 = *(uint *)(*(int *)(iVar1 + 0x50) + 8) | (uint)*(ushort *)(iVar1 + 4) << 10 |
                      0x10200000;
          uStack_7c = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 4);
          uStack_88 = uVar5 | uVar3 | (uint)*(ushort *)(iVar1 + 4) << 10;
          puStack_84 = (undefined1 *)puVar6;
          iVar2 = func_0x0c1035c4(uVar4,iVar1 + 8,&uStack_88,2);
          if ((iVar2 < 0) ||
             (((iVar2 != 0 && ((*(uint *)(uVar4 + 0x30) & 0x3ff) != 0)) &&
              (iVar2 = func_0x0c1039c0(uVar4,0), iVar2 != 0)))) {
            uVar3 = *(uint *)(iVar1 + 0x30);
            goto LAB_0c103e0e;
          }
          *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & 0xfffeffff;
        }
        iVar2 = 0;
      }
      else {
LAB_0c103e0e:
        *(uint *)(iVar1 + 0x30) = uVar3 | 0x80000;
      }
      return iVar2;
    }
    iStack_44 = func_0x0c0ffa7c(param_1,auStack_30,param_1 + 0x40);
    if (iStack_44 != 0) {
      return iStack_44;
    }
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0x800003ff;
    uStack_48 = ((uint)(*(int *)(param_1 + 0x3c) << 0xc) >> 0x16) << 10 | 0x4ff00000;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar1 = func_0x0c1035c4(param_1,auStack_30,&uStack_48,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = *(uint *)(param_1 + 0x30) & 0x3ff;
    if (iVar1 == 0) goto LAB_0c103cfc;
    if (uVar4 == 0) {
      return 0;
    }
    iVar1 = func_0x0c1039c0(param_1,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar4 = *(uint *)(param_1 + 0x30);
  }
  uVar4 = uVar4 & 0x3ff;
LAB_0c103cfc:
  if (uVar4 != 0) {
    iVar1 = func_0x0c1039c0(param_1,1);
    return iVar1;
  }
  return 0;
}


