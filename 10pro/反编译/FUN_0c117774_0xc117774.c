// FUN_0c117774 @ 0xc117774  (thumb)

undefined4 FUN_0c117774(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_b8 [28];
  int iStack_9c;
  undefined1 auStack_70 [28];
  uint uStack_54;
  
  iVar6 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x78) != 1) {
    if (param_4 == 0) {
      if (iRam200c8568 << 1 < 0) {
        FUN_0c130d20(6,0x2cb27c70);
      }
      FUN_0c114418(0x2cb27a4c,0x477);
    }
    if ((int)param_3 < 1) {
      return 1;
    }
    FUN_0c117600(iVar6,param_3,1,0x47a);
    return 1;
  }
  iVar1 = FUN_0c1168a4(iVar6,param_1 + 0x80,param_2,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 1;
  }
  uVar3 = *(uint *)(iVar6 + 0xcc) * (param_2 & 0xf);
  uVar2 = uVar3 >> 5;
  uVar3 = uVar3 & 0x1f;
  uVar5 = *(uint *)(iVar1 + uVar2 * 4) >> uVar3;
  uVar3 = 0x20 - uVar3;
  if (uVar3 < *(uint *)(iVar6 + 0xcc)) {
    uVar5 = uVar5 | *(int *)(uVar2 * 4 + iVar1 + 4) << (uVar3 & 0xff);
  }
  iVar4 = (uVar5 & *(uint *)(iVar6 + 0xd0)) << (*(ushort *)(iVar6 + 0xc4) & 0xff);
  if ((param_4 != 0) && (0 < iVar4)) {
    if (param_4 < 1) {
LAB_0c117824:
      if ((int)param_3 < 1) {
        return 1;
      }
      FUN_0c117600(iVar6,param_3,1,0x4d3);
      return 1;
    }
    FUN_0c11c8d0(iVar6,param_3,0,auStack_70);
    iVar4 = FUN_0c116a74(param_1,param_2,auStack_b8);
    if (0 < iVar4) {
      if ((iStack_9c + 1U & 3) != uStack_54) goto LAB_0c117824;
      FUN_0c117600(iVar6,iVar4,1,0x4cc);
      goto LAB_0c117872;
    }
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb27cb0);
    }
  }
  if (iVar4 == 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
LAB_0c117872:
  uVar3 = *(int *)(iVar6 + 0xcc) * (param_2 & 0xf);
  uVar2 = uVar3 & 0x1f;
  uVar3 = uVar3 >> 5;
  param_3 = param_3 >> (*(ushort *)(iVar6 + 0xc4) & 0xff);
  uVar5 = *(uint *)(iVar1 + uVar3 * 4);
  *(uint *)(iVar1 + uVar3 * 4) =
       (param_3 << uVar2 ^ uVar5) & *(int *)(iVar6 + 0xd0) << uVar2 ^ uVar5;
  uVar2 = 0x20 - uVar2;
  if (uVar2 < *(uint *)(iVar6 + 0xcc)) {
    iVar4 = uVar3 * 4 + 4;
    uVar3 = *(uint *)(iVar1 + iVar4);
    *(uint *)(iVar1 + iVar4) =
         *(uint *)(iVar6 + 0xd0) >> (uVar2 & 0xff) & (param_3 >> (uVar2 & 0xff) ^ uVar3) ^ uVar3;
  }
  return 1;
}


