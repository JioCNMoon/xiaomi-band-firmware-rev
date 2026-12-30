// FUN_0c312df8 @ 0xc312df8  (thumb)

void FUN_0c312df8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = FUN_0c31058c(param_1,*(undefined2 *)(param_2 + 2),param_3,param_4,param_4);
  if (iVar2 != 0) {
    bVar1 = *(byte *)(param_2 + 5);
    iVar7 = *(int *)(iVar2 + 4);
    bVar5 = bVar1;
    if (3 < bVar1) {
      bVar5 = 3;
    }
    uVar6 = (uint)*(byte *)(param_2 + 4);
    if (3 < bVar1) {
      *(byte *)(param_2 + 5) = bVar5;
    }
    func_0x0c4349f0(iVar7 + uVar6 * 8 + 0x52,param_2 + 6,8);
    if (uVar6 < 2) {
      FUN_0c426d96(iVar7,uVar6);
    }
    uVar6 = uVar6 + 1 & 0xff;
    if (((int)((uint)*(ushort *)(iVar7 + 0x50) << 0x1e) < 0) && (uVar6 == 1)) {
      uVar6 = 2;
    }
    if (uVar6 <= *(byte *)(param_2 + 5)) {
      puVar3 = (undefined2 *)FUN_0c071170(4);
      *puVar3 = *(undefined2 *)(param_2 + 2);
      *(char *)(puVar3 + 1) = (char)uVar6;
      uVar4 = FUN_0c310e10(puVar3,iVar2,0x9122c41c);
      FUN_0c312aa4(param_1,uVar4);
    }
  }
  return;
}


