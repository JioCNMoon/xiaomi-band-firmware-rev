// FUN_0c97925c @ 0xc97925c  (thumb)

undefined4 FUN_0c97925c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((char)param_1[5] == '\0') {
    return 0x2000002;
  }
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  if (uVar1 != 0) {
    uVar3 = 0;
    do {
      while (((param_2 >> uVar3 & 1) == 0 && (*param_1 != 0))) {
        *(undefined2 *)(*param_1 + uVar3 * 0xc + 8) = 0;
        iVar2 = *param_1 + uVar3 * 0xc;
        *(undefined2 *)(iVar2 + 10) = 0;
        FUN_0c977954(*param_1 + uVar3 * 0xc + 4,0,3,iVar2,param_4);
        uVar1 = (uint)*(ushort *)(param_1 + 1);
        uVar3 = uVar3 + 1 & 0xff;
        if (uVar1 <= uVar3) goto LAB_0c9792b2;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < uVar1);
  }
LAB_0c9792b2:
  *(undefined2 *)(param_1 + 3) = 0;
  return 0;
}


