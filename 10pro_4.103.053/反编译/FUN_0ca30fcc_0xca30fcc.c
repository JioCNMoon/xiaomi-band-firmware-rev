// FUN_0ca30fcc @ 0xca30fcc  (thumb)

undefined4 FUN_0ca30fcc(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_bc;
  undefined1 auStack_b8 [28];
  int iStack_9c;
  undefined1 auStack_70 [28];
  uint uStack_54;
  
  iVar5 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x78) != 1) {
    if (param_4 == 0) {
      if (iRam200ee68c << 1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfaac0);
      }
      FUN_0ca2d04c(0x2ccfa89c,0x483);
    }
    if ((int)param_3 < 1) {
      return 1;
    }
    FUN_0ca30e50(iVar5,param_3,1,0x486);
    return 1;
  }
  iVar1 = FUN_0ca300b8(iVar5,param_1 + 0x80,param_2,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 1;
  }
  uVar4 = *(uint *)(iVar5 + 0xd4) * (param_2 & 0xf);
  uVar2 = uVar4 >> 5;
  uVar4 = uVar4 & 0x1f;
  uVar3 = *(uint *)(iVar1 + uVar2 * 4) >> uVar4;
  uVar4 = 0x20 - uVar4;
  if (uVar4 < *(uint *)(iVar5 + 0xd4)) {
    uVar3 = uVar3 | *(int *)(uVar2 * 4 + iVar1 + 4) << (uVar4 & 0xff);
  }
  iStack_bc = (uVar3 & *(uint *)(iVar5 + 0xd8)) << (*(ushort *)(iVar5 + 0xcc) & 0xff);
  if ((param_4 != 0) && (0 < iStack_bc)) {
    if (param_4 < 1) {
LAB_0ca31078:
      if ((int)param_3 < 1) {
        return 1;
      }
      FUN_0ca30e50(iVar5,param_3,1,0x4df);
      return 1;
    }
    FUN_0ca35f84(iVar5,param_3,0,auStack_70);
    iStack_bc = FUN_0ca3028c(param_1,param_2,auStack_b8);
    if (0 < iStack_bc) {
      if ((iStack_9c + 1U & 3) != uStack_54) goto LAB_0ca31078;
      FUN_0ca30e50(iVar5,iStack_bc,1,0x4d8);
      goto LAB_0ca310c8;
    }
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfab00);
    }
  }
  if (iStack_bc == 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
LAB_0ca310c8:
  uVar4 = *(int *)(iVar5 + 0xd4) * (param_2 & 0xf);
  uVar2 = uVar4 & 0x1f;
  uVar4 = uVar4 >> 5;
  uVar3 = *(uint *)(iVar1 + uVar4 * 4);
  param_3 = param_3 >> (*(ushort *)(iVar5 + 0xcc) & 0xff);
  *(uint *)(iVar1 + uVar4 * 4) =
       (param_3 << uVar2 ^ uVar3) & *(int *)(iVar5 + 0xd8) << uVar2 ^ uVar3;
  uVar2 = 0x20 - uVar2;
  if (uVar2 < *(uint *)(iVar5 + 0xd4)) {
    iVar6 = uVar4 * 4 + 4;
    uVar3 = *(uint *)(iVar1 + iVar6);
    *(uint *)(iVar1 + iVar6) =
         *(uint *)(iVar5 + 0xd8) >> (uVar2 & 0xff) & (param_3 >> (uVar2 & 0xff) ^ uVar3) ^ uVar3;
  }
  return 1;
}


