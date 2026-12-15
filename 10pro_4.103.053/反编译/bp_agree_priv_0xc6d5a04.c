// bp_agree_priv @ 0xc6d5a04  (thumb)

void bp_agree_priv(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (((iVar5 != 0) && (*(int *)(iVar5 + 0x24) != 0)) &&
     (puVar2 = (ushort *)func_0x0c595db0(param_2), puVar2 != (ushort *)0x0)) {
    uVar1 = *puVar2;
    uVar7 = (uint)uVar1;
    if (uVar7 == 0) {
      if ((*(char *)(iVar5 + 0xa4) != '\0') && (*(int *)(iVar5 + 0x24) != 0)) {
        func_0x0c5966b0(*(int *)(iVar5 + 0x24),0xc6d5409);
        *(char *)(iVar5 + 0xa4) = (char)uVar1;
      }
    }
    else {
      uVar4 = (uint)puVar2[1];
      uVar6 = (uVar4 * 100) / uVar7;
      if (uVar4 < uVar7) {
        iVar8 = (uVar7 - uVar4) * 1000;
      }
      else {
        iVar8 = 0;
      }
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      iVar3 = *(int *)(iVar5 + 0x24);
      if ((*(char *)(iVar5 + 0xa4) != '\0') && (iVar3 != 0)) {
        func_0x0c5966b0(iVar3,0xc6d5409);
        iVar3 = *(int *)(iVar5 + 0x24);
        *(undefined1 *)(iVar5 + 0xa4) = 0;
      }
      func_0x0c5971e8(iVar3,uVar6);
      if (((*(char *)(iVar5 + 0xa5) != '\0') && (iVar8 != 0)) && (*(int *)(iVar5 + 0x24) != 0)) {
        if (*(char *)(iVar5 + 0xa4) != '\0') {
          func_0x0c5966b0(*(int *)(iVar5 + 0x24),0xc6d5409);
        }
        func_0x0c595d30(iVar5 + 0x2c);
        *(undefined4 *)(iVar5 + 0x30) = 0xc6d5409;
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar5 + 0x24);
        *(float *)(iVar5 + 0x54) = (float)(longlong)(int)uVar6;
        *(undefined4 *)(iVar5 + 0x58) = 0xcf000000;
        *(undefined4 *)(iVar5 + 0x5c) = 0x42c80000;
        *(int *)(iVar5 + 0x60) = iVar8;
        func_0x0c597680(iVar5 + 0x2c);
        *(undefined1 *)(iVar5 + 0xa4) = 1;
      }
    }
  }
  return;
}


