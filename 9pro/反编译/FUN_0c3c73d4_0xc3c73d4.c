// FUN_0c3c73d4 @ 0xc3c73d4  (thumb)

uint FUN_0c3c73d4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  iVar3 = iRam200a1dd0;
  uVar6 = (uint)uRam200a1dde;
  if (param_2 <= uRam200a1dde) {
    uVar6 = param_2;
  }
  while ((iVar3 != 0 && (uVar5 < uVar6))) {
    if ((*(int *)(iVar3 + 8) != 0) &&
       ((puVar1 = *(ushort **)(iVar3 + 0x30), puVar1 != (ushort *)0x0 &&
        (uVar4 = (uint)*puVar1, uVar4 != 0)))) {
      iVar2 = uVar4 + uVar5;
      if ((int)uVar6 <= iVar2) {
        uVar4 = uVar6 - uVar5 & 0xffff;
      }
      func_0x0c4349f0(param_1 + uVar5 * 4,puVar1 + 4,uVar4 << 2,iVar2,param_4);
      uVar5 = uVar4 + uVar5 & 0xffff;
    }
    iVar3 = *(int *)(iVar3 + 4);
  }
  return uVar5;
}


