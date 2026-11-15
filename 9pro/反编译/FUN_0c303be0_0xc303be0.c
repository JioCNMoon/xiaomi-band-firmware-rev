//  @ 0xc303be0  (thumb)

undefined4 FUN_0c303be0(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined2 *apuStack_2c [2];
  
  iVar2 = func_0x0c07112c(0x108);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  puVar6 = (undefined2 *)0x0;
  uVar7 = *(uint *)(iVar8 + 0x104);
  apuStack_2c[0] = (undefined2 *)0x0;
  FUN_0c3029d4();
  if (uVar7 < 100) {
    puVar6 = (undefined2 *)(uVar7 * 4 + 0x200d4990);
  }
  iVar3 = func_0x0c30771c(uVar7);
  if (iVar3 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = func_0x0c428980(apuStack_2c);
  }
  puVar1 = apuStack_2c[0];
  if (apuStack_2c[0] != (undefined2 *)0x0) {
    *apuStack_2c[0] = *puVar6;
    *(ushort *)(iVar3 + 2) =
         *(ushort *)(iVar3 + 2) & 0xf003 |
         (ushort)(((((uint)*(ushort *)(iVar3 + 2) << 0x14) >> 0x16) + 1 & 0x3ff) << 2);
  }
  FUN_0c302580();
  if (iVar3 == 0) {
    uVar5 = 0xfffffff7;
  }
  else {
    if (puVar1 != (undefined2 *)0x0) goto LAB_0c303c56;
    uVar5 = 0xfffffff4;
  }
  FUN_0c2ff1ae(uVar5);
LAB_0c303c56:
  if (iVar4 < 0) {
    func_0x0c070790(iVar2);
    uVar5 = FUN_0c2ff1be();
  }
  else {
    *(int *)(iVar2 + 0x104) = iVar4;
    func_0x0c0669c8(iVar2,iVar8,0x101);
    uVar5 = 0;
    *(int *)(param_2 + 0x14) = iVar2;
  }
  return uVar5;
}


