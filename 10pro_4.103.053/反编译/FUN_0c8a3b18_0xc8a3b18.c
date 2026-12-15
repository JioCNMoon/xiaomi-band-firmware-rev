// FUN_0c8a3b18 @ 0xc8a3b18  (thumb)

uint FUN_0c8a3b18(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)uRam200eb20e;
  if (param_2 <= uRam200eb20e) {
    uVar5 = param_2;
  }
  if (iRam200eb200 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar5;
    if (uVar5 != 0) {
      uVar1 = 0;
      iVar4 = iRam200eb200;
      do {
        uVar6 = uVar1;
        if (((*(int *)(iVar4 + 0xc) != 0) &&
            (puVar2 = *(ushort **)(iVar4 + 0x40), puVar2 != (ushort *)0x0)) &&
           (uVar3 = (uint)*puVar2, uVar3 != 0)) {
          if ((int)(uVar3 + uVar1) < (int)uVar5) {
            uVar6 = uVar3 + uVar1 & 0xffff;
          }
          else {
            uVar3 = uVar5 - uVar1 & 0xffff;
            uVar6 = uVar5;
          }
          func_0x0c595e30(param_1 + uVar1 * 4,puVar2 + 4,uVar3 << 2);
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while ((iVar4 != 0) && (uVar1 = uVar6, uVar6 < uVar5));
    }
  }
  return uVar6;
}


