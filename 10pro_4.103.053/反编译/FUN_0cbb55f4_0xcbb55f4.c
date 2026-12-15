// FUN_0cbb55f4 @ 0xcbb55f4  (thumb)

void FUN_0cbb55f4(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar3 = FUN_0cb5ffa4(4,0xc);
  uVar2 = *(ushort *)(iVar3 + 2);
  iVar9 = iVar3 + 4 + (uint)uVar2;
  if ((param_2 == 0x73) || (param_2 == 0x1f)) {
    uVar7 = 0;
    uVar8 = 2;
  }
  else {
    piVar4 = (int *)FUN_0cbb5f3c(8);
    *piVar4 = param_1;
    puVar5 = (undefined4 *)FUN_0cb5fbec(0xc);
    FUN_0cb5fc0c(param_1 + 8,puVar5);
    piVar4[1] = (int)puVar5;
    uVar6 = uRam2014fb34;
    *(char *)(puVar5 + 2) = (char)param_3;
    puVar5[1] = param_2;
    uVar6 = FUN_0cb60258(uVar6,20000,1,0xcbb4175,piVar4,0x2cd75df4,1);
    uVar7 = 2;
    uVar8 = 0;
    *puVar5 = uVar6;
  }
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    uVar8 = uVar7;
  }
  uVar8 = uVar8 | (param_3 & 0x3f) << 2 | 1;
  *(char *)(iVar3 + 4 + (uint)uVar2) = (char)uVar8;
  bVar1 = *(byte *)((~uVar8 & 0xff) + 0x2ce9dabc);
  *(char *)(iVar9 + 1) = (char)param_2;
  bVar1 = *(byte *)((param_2 ^ bVar1) + 0x2ce9dabc);
  *(undefined1 *)(iVar9 + 2) = 1;
  *(byte *)(iVar9 + 3) = ~*(byte *)((bVar1 ^ 1) + 0x2ce9dabc);
  uVar6 = uRam2014f524;
  *(uint *)(iVar3 + 4) = (uint)*(ushort *)(param_1 + 0x10);
  FUN_0cb609a0(uVar6,&UNK_0cb75e01,&UNK_0cb60d7d,iVar3,1);
  return;
}


