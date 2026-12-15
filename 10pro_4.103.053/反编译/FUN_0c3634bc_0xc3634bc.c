// FUN_0c3634bc @ 0xc3634bc  (thumb)

undefined4 FUN_0c3634bc(int param_1,short param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  short sStack_22;
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d58); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d58,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        if (param_3 == 0) {
          return 7;
        }
        param_2 = *(short *)(param_1 + 4) + param_2;
        sStack_22 = param_2;
        iVar1 = FUN_0c348094(*(undefined4 *)(param_1 + 0x14),0xc362ac9,&sStack_22);
        if (iVar1 == 0) {
          return 7;
        }
        psVar3 = (short *)(iVar1 + 8);
        if (*(int *)(iVar1 + 4) < 1) {
          return 7;
        }
        iVar2 = 0;
        while (iVar2 = iVar2 + 1, *psVar3 != param_2) {
          psVar3 = psVar3 + 0x1a;
          if (*(int *)(iVar1 + 4) == iVar2) {
            return 7;
          }
        }
        if ((*(int *)(psVar3 + 0x18) != 0) && (uVar4 = (uint)(ushort)psVar3[0x16], uVar4 != 0)) {
          if (param_4 <= uVar4) {
            uVar4 = param_4;
          }
          func_0x0c595e30(*(int *)(psVar3 + 0x18),param_3,uVar4);
          return 0;
        }
        return 0x30;
      }
    }
  }
  return 7;
}


