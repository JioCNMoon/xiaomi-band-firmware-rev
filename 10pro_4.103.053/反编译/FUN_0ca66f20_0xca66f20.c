// FUN_0ca66f20 @ 0xca66f20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca66fde) */

undefined4 FUN_0ca66f20(int param_1,int param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = iRam200b8060;
  if (param_1 == 0) {
    param_1 = *(int *)(iRam200b8060 + 0x34);
LAB_0ca66f36:
    if (0x7e < *(short *)(iRam200b8060 + 0x50)) goto LAB_0ca66f88;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    iVar2 = FUN_0ca6682c(param_1);
    if (iVar2 == 0) {
      uVar5 = 0xfffffffd;
      goto LAB_0ca66f60;
    }
    iVar4 = iVar2;
    if (param_2 == 3) goto LAB_0ca66f92;
    if ((param_2 == 0) && (*param_3 - 1U < 0xff)) {
      puVar3 = (uint *)(iVar2 + 0x4c);
      *puVar3 = *puVar3 & 0xffffffe7;
      goto LAB_0ca66fae;
    }
  }
  else {
    if (iRam200b8060 != 0) goto LAB_0ca66f36;
LAB_0ca66f88:
    iVar2 = FUN_0ca3dfe4(0x2ccff1b8,0xb9,0);
LAB_0ca66f92:
    if (*param_3 - 1U < 0xff) {
      puVar3 = (uint *)(iVar2 + 0x4c);
      *puVar3 = *puVar3 & 0xffffffe7;
      iVar2 = iVar4;
LAB_0ca66fae:
      *puVar3 = *puVar3;
      uVar5 = FUN_0ca66cfc(iVar2,*param_3);
      goto LAB_0ca66f60;
    }
  }
  iVar2 = iVar4;
  uVar5 = 0xffffffea;
LAB_0ca66f60:
  FUN_0ca668c4(iVar2);
  if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1)) {
    FUN_0ca3dfe4(0x2ccff1b8,0x114,0);
  }
  else if (sVar1 != 1) {
    *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
    return uVar5;
  }
  FUN_0ca670d4();
  return uVar5;
}


