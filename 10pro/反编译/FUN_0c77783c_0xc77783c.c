// FUN_0c77783c @ 0xc77783c  (thumb)

void FUN_0c77783c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  
  iVar8 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(iVar8 + 0xc);
  iVar10 = *(int *)(iVar8 + 4);
  pbVar7 = *(byte **)(iVar9 + 0x14);
  iVar6 = iVar10;
  if (pbVar7 == (byte *)0x0) {
    pbVar7 = (byte *)ctrl_data_init(0x3e);
    func_0x0c4c8980(pbVar7,0,0x3e);
    *(byte **)(iVar9 + 0x14) = pbVar7;
    iVar6 = *(int *)(iVar8 + 4);
  }
  bVar5 = *(byte *)(iVar6 + 0x14);
  if (*(byte *)(iVar6 + 0x1b) <= *(byte *)(iVar6 + 0x14)) {
    bVar5 = *(byte *)(iVar6 + 0x1b);
  }
  *pbVar7 = bVar5;
  bVar5 = pbVar7[1];
  if (*(int *)(iVar8 + 0x20) << 0x1c < 0) {
    bVar5 = bVar5 | 2;
  }
  pbVar7[1] = bVar5 | 1;
  bVar5 = *(byte *)(iVar10 + 0x1c);
  bVar1 = *(byte *)(iVar10 + 0x16);
  bVar2 = *(byte *)(iVar10 + 0x15);
  bVar3 = *(byte *)(iVar10 + 0x1d);
  pbVar11 = pbVar7 + 4;
  FUN_0c766a64(iVar8,pbVar11,1,bVar3,param_4);
  pbVar7[1] = pbVar7[1] | 0xc;
  if ((int)((uint)(bVar1 & bVar5 & bVar2 & bVar3) << 0x1c) < 0) {
    FUN_0c776d74(*(undefined4 *)(iVar8 + 0xc),pbVar11,*(undefined1 *)(param_1 + 0xd));
  }
  *(undefined1 *)(iVar8 + 0x26) = 0;
  if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
    if ((int)(*(uint *)(iVar8 + 0x20) << 0x19) < 0) {
      bVar5 = *pbVar7;
      puVar4 = (undefined4 *)ctrl_data_init(0x1c);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      *(undefined2 *)puVar4 = *(undefined2 *)(iVar8 + 0x24);
      func_0x0c4c8db0(puVar4 + 3,pbVar11,bVar5);
      FUN_0c73e50c(0,puVar4,0x938d6019,0);
      *(undefined1 *)(iVar8 + 0x26) = 0xef;
      return;
    }
    *(undefined1 *)(iVar8 + 0x26) = 0xee;
  }
  return;
}


