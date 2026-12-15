// FUN_0c960f5c @ 0xc960f5c  (thumb)

int FUN_0c960f5c(int param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r5;
  byte bVar5;
  uint uVar6;
  byte abStack_1c [8];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cced1f4,0x543,0);
LAB_0c96103e:
    iVar2 = 0;
    uVar4 = 200000;
LAB_0c961042:
    *unaff_r5 = uVar4;
    bVar5 = *(byte *)(iVar2 * 8 + 0x2ce0e2f0);
  }
  else {
    FUN_0c983d1c(0x2ce0e34c,0x2cced340,*param_3);
    uVar3 = *param_3;
    uVar4 = *(uint *)(*(int *)(param_1 + 0x68) + 0x1c);
    if ((uVar3 <= uVar4) && (uVar4 = *(uint *)(*(int *)(param_1 + 0x68) + 0x24), uVar4 < uVar3)) {
      uVar4 = uVar3;
    }
    unaff_r5 = param_3;
    if (199999 < uVar4) goto LAB_0c96103e;
    if (99999 < uVar4) {
      iVar2 = 1;
      uVar4 = 100000;
      goto LAB_0c961042;
    }
    if (49999 < uVar4) {
      iVar2 = 2;
      uVar4 = 50000;
      goto LAB_0c961042;
    }
    if (19999 < uVar4) {
      iVar2 = 3;
      uVar4 = 20000;
      goto LAB_0c961042;
    }
    if (9999 < uVar4) {
      iVar2 = 4;
      uVar4 = 10000;
      goto LAB_0c961042;
    }
    bVar5 = 8;
    uVar4 = 10000;
    *param_3 = 10000;
  }
  *(uint *)(param_1 + 0x2c) = uVar4;
  *(byte *)(param_1 + 0x34) = bVar5;
  iVar2 = FUN_0c960618(param_1,0x31,abStack_1c,1);
  if (-1 < iVar2) {
    bVar1 = abStack_1c[0] & 0xe0;
    abStack_1c[0] = bVar1 | bVar5 & 0x1f;
    iVar2 = FUN_0c960c4c(param_1,0x31,bVar1 | bVar5 & 0x1f);
    if (iVar2 == 0) {
      FUN_0c9fdf8c(8000);
      uVar4 = *(uint *)(param_1 + 0x2c);
      goto joined_r0x0c960fda;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x2c);
joined_r0x0c960fda:
  if (uVar4 != 0) {
    uVar3 = *(uint *)(param_1 + 0x30) / uVar4;
    uVar6 = *(uint *)(*(int *)(param_1 + 0x68) + 0xc);
    if (uVar6 <= uVar3) {
      uVar3 = uVar6;
    }
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (0xf < uVar3) {
      uVar3 = 0x10;
    }
    *(uint *)(param_1 + 0x30) = uVar3 * uVar4;
    FUN_0c983d1c(0x2ce0e34c,0x2cced2f0,uVar3,uVar3 * uVar4,uVar4);
  }
  *(undefined1 *)(param_1 + 0x6d) = 1;
  return iVar2;
}


