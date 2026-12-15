// FUN_0c8ce34c @ 0xc8ce34c  (thumb)

uint * FUN_0c8ce34c(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  int iVar9;
  uint uStack_20;
  undefined1 *puStack_1c;
  
  puVar8 = &uStack_20;
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff434);
  }
  else if ((param_3 & 0xf000000) == 0x1000000) {
    puStack_1c = (undefined1 *)0x0;
    uVar6 = FUN_0c8cd3a4();
    puVar5 = puStack_1c;
    if (((int)uVar6 < 1) || (puStack_1c == (undefined1 *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff434);
    }
    else {
      if (uVar6 < 0x14) {
        puVar7 = (undefined1 *)FUN_0ca58054(0x14);
        func_0x0c595e30(puVar7,puVar5,uVar6);
        FUN_0c8ccdac(puVar5);
        puStack_1c = puVar7;
      }
      puVar5 = puStack_1c;
      iVar9 = *(int *)(puStack_1c + 0xc);
      uVar6 = FUN_0c8fd198(iVar9 + 1);
      if (uVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2cccb354,0x2cc66bd0,0x2cdff434);
        FUN_0ca57f88(puVar5);
      }
      else {
        FUN_0ca46938(uVar6,iVar9 + 1,0x2cbe8de4,puVar5 + 0x14,puVar8);
        puVar8 = (uint *)FUN_0c8fd198(0x24);
        if (puVar8 != (uint *)0x0) {
          *puVar8 = param_3;
          puVar8[1] = uStack_20;
          puVar8[5] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[8] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          *(undefined1 *)(puVar8 + 2) = *puVar5;
          *(undefined1 *)((int)puVar8 + 9) = puVar5[1];
          *(undefined2 *)((int)puVar8 + 10) = *(undefined2 *)(puVar5 + 0x10);
          *(byte *)(puVar8 + 5) = (byte)puVar8[5] & 0xfe | (byte)*(undefined2 *)(puVar5 + 2) & 1;
          bVar1 = (byte)puVar8[5];
          bVar3 = (byte)((*(ushort *)(puVar5 + 2) >> 1 & 1) << 1);
          *(byte *)(puVar8 + 5) = bVar1 & 0xfd | bVar3;
          bVar4 = (byte)((*(ushort *)(puVar5 + 2) >> 2 & 3) << 2);
          *(byte *)(puVar8 + 5) = bVar1 & 0xf1 | bVar3 | bVar4;
          *(byte *)(puVar8 + 5) =
               bVar1 & 0xc1 | bVar3 | bVar4 | (byte)((*(ushort *)(puVar5 + 2) >> 4 & 3) << 4);
          puVar8[3] = *(uint *)(puVar5 + 4);
          puVar8[4] = *(uint *)(puVar5 + 8);
          puVar8[6] = *(uint *)(puVar5 + 0xc);
          uVar2 = *(ushort *)(puVar5 + 2);
          puVar8[7] = uVar6;
          *(byte *)(puVar8 + 8) = (byte)puVar8[8] & 0xfe | (byte)(uVar2 >> 6) & 1;
          FUN_0ca57f88(puVar5);
          return puVar8;
        }
        FUN_0ca4ef40(3,0,0x2cccb374,0x2cc66bd0,0x2cdff434);
        FUN_0ca57f88(puVar5);
        FUN_0ca57f88(uVar6);
      }
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0,0x2cdff434,param_3);
  }
  return (uint *)0x0;
}


