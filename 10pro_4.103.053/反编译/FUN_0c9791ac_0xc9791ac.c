// FUN_0c9791ac @ 0xc9791ac  (thumb)

undefined4 FUN_0c9791ac(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)(param_1 + 0xbc0);
  *(uint *)(param_1 + 0xf64) = param_2;
  if (*(char *)(param_1 + 0xbd4) == '\0') {
    return 0x2000002;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0xbc4);
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      while (((param_2 >> uVar4 & 1) == 0 && (*piVar1 != 0))) {
        *(undefined2 *)(*piVar1 + uVar4 * 0xc + 8) = 0;
        iVar3 = *piVar1 + uVar4 * 0xc;
        *(undefined2 *)(iVar3 + 10) = 0;
        FUN_0c977954(*piVar1 + uVar4 * 0xc + 4,0,3,iVar3,param_4);
        uVar2 = (uint)*(ushort *)(param_1 + 0xbc4);
        uVar4 = uVar4 + 1 & 0xff;
        if (uVar2 <= uVar4) goto LAB_0c9792b2;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar2);
  }
LAB_0c9792b2:
  *(undefined2 *)(param_1 + 0xbcc) = 0;
  return 0;
}


