// FUN_0c363578 @ 0xc363578  (thumb)

undefined4 FUN_0c363578(int param_1,short param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  short *psVar5;
  short sStack_22;
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar2 = FUN_0c347f3c(uRam20102d58); iVar2 != 0; iVar2 = FUN_0c347f5c(uRam20102d58,iVar2)) {
      iVar3 = FUN_0c347f80(iVar2);
      if (param_1 == iVar3) {
        if (param_3 == 0) {
          return 7;
        }
        if (param_4 == (ushort *)0x0) {
          return 7;
        }
        param_2 = *(short *)(param_1 + 4) + param_2;
        sStack_22 = param_2;
        iVar2 = FUN_0c348094(*(undefined4 *)(param_1 + 0x14),0xc362ac9,&sStack_22);
        if (iVar2 == 0) {
          return 7;
        }
        psVar5 = (short *)(iVar2 + 8);
        if (*(int *)(iVar2 + 4) < 1) {
          return 7;
        }
        iVar3 = 0;
        while (iVar3 = iVar3 + 1, *psVar5 != param_2) {
          psVar5 = psVar5 + 0x1a;
          if (*(int *)(iVar2 + 4) == iVar3) {
            return 7;
          }
        }
        if ((*(int *)(psVar5 + 0x18) != 0) && (uVar1 = psVar5[0x16], uVar1 != 0)) {
          uVar4 = *param_4;
          if (uVar1 <= *param_4) {
            uVar4 = uVar1;
          }
          *param_4 = uVar4;
          func_0x0c595e30(param_3,*(undefined4 *)(psVar5 + 0x18));
          return 0;
        }
        return 0x30;
      }
    }
  }
  return 7;
}


