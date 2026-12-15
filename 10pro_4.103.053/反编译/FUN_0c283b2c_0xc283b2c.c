// FUN_0c283b2c @ 0xc283b2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c283c56) */
/* WARNING: Removing unreachable block (ram,0x0c283c5c) */
/* WARNING: Removing unreachable block (ram,0x0c283c62) */
/* WARNING: Removing unreachable block (ram,0x0c283c68) */
/* WARNING: Removing unreachable block (ram,0x0c283c76) */
/* WARNING: Removing unreachable block (ram,0x0c283ce8) */
/* WARNING: Removing unreachable block (ram,0x0c283c88) */
/* WARNING: Removing unreachable block (ram,0x0c283d10) */
/* WARNING: Removing unreachable block (ram,0x0c283c9e) */
/* WARNING: Removing unreachable block (ram,0x0c283cb0) */
/* WARNING: Removing unreachable block (ram,0x0c283cb2) */
/* WARNING: Removing unreachable block (ram,0x0c283cb4) */
/* WARNING: Removing unreachable block (ram,0x0c283cb6) */
/* WARNING: Removing unreachable block (ram,0x0c283cbc) */
/* WARNING: Removing unreachable block (ram,0x0c283cbe) */
/* WARNING: Removing unreachable block (ram,0x0c283cc4) */
/* WARNING: Removing unreachable block (ram,0x0c283d20) */
/* WARNING: Removing unreachable block (ram,0x0c283ccc) */
/* WARNING: Removing unreachable block (ram,0x0c283cfa) */
/* WARNING: Removing unreachable block (ram,0x0c283d06) */
/* WARNING: Removing unreachable block (ram,0x0c283cda) */
/* WARNING: Removing unreachable block (ram,0x0c283d32) */
/* WARNING: Removing unreachable block (ram,0x0c283d8a) */
/* WARNING: Removing unreachable block (ram,0x0c283d4a) */
/* WARNING: Removing unreachable block (ram,0x0c283d54) */
/* WARNING: Removing unreachable block (ram,0x0c283d6a) */
/* WARNING: Removing unreachable block (ram,0x0c283d80) */
/* WARNING: Removing unreachable block (ram,0x0c283d72) */
/* WARNING: Removing unreachable block (ram,0x0c283d7e) */
/* WARNING: Removing unreachable block (ram,0x0c283d5a) */
/* WARNING: Removing unreachable block (ram,0x0c283d5e) */
/* WARNING: Removing unreachable block (ram,0x0c283d66) */

int FUN_0c283b2c(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_5 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c27863c(param_2);
    if (iVar1 != 0) {
      FUN_0ca3dfe4(0x2cbe61f4,0x58);
      *(int *)(param_3 + 0x1c) = param_2;
      return -0x16;
    }
    *(int *)(param_2 + 0x60) = param_5;
    *(int *)(param_2 + 0x70) = param_3;
    iVar2 = FUN_0c28756c(param_3,param_4);
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      return -*piVar4;
    }
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    iVar1 = FUN_0c279398(param_1,param_2,iVar2);
    if (iVar1 < 0) {
      FUN_0c2874e0(iVar2);
      return iVar1;
    }
    *(uint *)(param_2 + 100) = (uint)*(ushort *)(param_3 + 4);
    FUN_0c2875b4(iVar2,&uStack_38);
    if (uStack_30 < 2) {
      uVar3 = *(uint *)(param_2 + 100);
    }
    else {
      uVar3 = *(int *)(param_2 + 100) * uStack_30;
    }
    if (1 < uStack_30) {
      *(uint *)(param_2 + 100) = uVar3;
    }
    *(undefined4 *)(param_2 + 0x74) = 0;
    if (0x80 < uVar3) {
      iVar1 = FUN_0ca57fd4();
      *(int *)(param_2 + 0x74) = iVar1;
      if (iVar1 == 0) {
        FUN_0c2874e0(iVar2);
        return -0xc;
      }
    }
    iVar1 = FUN_0c279504(param_2,5,0xc283a71);
    if (iVar1 < 0) {
      FUN_0c2874e0(iVar2);
      if (*(int *)(param_2 + 0x74) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(param_2 + 0x74) = 0;
      }
    }
    else {
      *(int *)(param_2 + 0x6c) = iVar2;
    }
  }
  return iVar1;
}


