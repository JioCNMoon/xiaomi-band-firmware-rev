// FUN_0cbac478 @ 0xcbac478  (thumb)

void FUN_0cbac478(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char acStack_21 [5];
  
  iVar2 = FUN_0cb5ffa4(0x11,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  iVar9 = param_2 + 0x1e;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 3;
  iVar2 = iVar2 + 4 + (uint)uVar1;
  FUN_0cb9abd0(iVar9,0x80);
  if (*(char *)(param_2 + 0x60) == -0x7e) {
    iVar6 = *(byte *)(param_2 + 0x61) - 1;
    uVar8 = (uint)(iVar6 * 0x1000000) >> 0x1b;
    acStack_21[0] =
         ((byte)((int)(uint)*(byte *)(param_2 + uVar8) >> (iVar6 + uVar8 * -8 & 0xff)) & 1) + 0x80;
    FUN_0cb9b6b4(iVar2 + 1,param_2 + 0x82,param_2 + 0xc2,iVar9,acStack_21);
  }
  else {
    FUN_0cb9b6b4(iVar2 + 1,param_2 + 0x82,param_2 + 0xc2,iVar9,param_2);
  }
  uVar4 = *(undefined4 *)(iVar2 + 5);
  uVar5 = *(undefined4 *)(iVar2 + 9);
  uVar7 = *(undefined4 *)(iVar2 + 0xd);
  *(undefined4 *)(param_2 + 0x3e) = *(undefined4 *)(iVar2 + 1);
  *(undefined4 *)(param_2 + 0x42) = uVar4;
  *(undefined4 *)(param_2 + 0x46) = uVar5;
  *(undefined4 *)(param_2 + 0x4a) = uVar7;
  puVar3 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar3 = *(undefined2 *)(param_1 + 0x24);
  uVar4 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),uRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar3,
                       0x2cd74cd8,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar8 = 6;
  }
  else {
    uVar8 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar4 = uRam2014f524;
  *(uint *)(iVar2 + -0x10) = uVar8 | (uint)*(ushort *)(param_1 + 0x24) << 0x10;
  FUN_0cb609a0(uVar4,&UNK_0cb75e01,&UNK_0cb60d7d);
  return;
}


