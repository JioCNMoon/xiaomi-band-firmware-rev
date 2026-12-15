// FUN_0c59329c @ 0xc59329c  (thumb)

void FUN_0c59329c(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 uVar9;
  int *piVar10;
  undefined1 *puStack_24;
  undefined1 uStack_20;
  byte bStack_1f;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  cVar3 = (char)param_1[0x14d];
  if (cVar3 == '\x01') {
    FUN_0c58ebc0(*(int *)(*param_1 + -0xc) + (int)param_1);
    param_1[0x39] = param_1[0x39] + (uint)*(ushort *)(param_2 + 0x1a);
    *(byte *)((int)param_1 + 0xff) =
         *(byte *)((int)param_1 + 0xff) & 0xf | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
    *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_2 + 0x29);
    *(int *)((int)param_1 + 0x101) = (int)(*(float *)(param_2 + 0xc) * 10.0);
    *(byte *)((int)param_1 + 0x106) =
         *(byte *)((int)param_1 + 0x106) & 0x7f |
         (byte)((((uint)*(byte *)(param_2 + 0x17) << 0x1e) >> 0x1f) << 7);
    *(undefined1 *)((int)param_1 + 0x105) = *(undefined1 *)(param_2 + 0x1a);
    *(byte *)((int)param_1 + 0x106) =
         *(byte *)((int)param_1 + 0x106) & 0x80 | *(byte *)(param_2 + 0x1b) & 0x7f;
    *(char *)((int)param_1 + 0x109) = (char)*(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)((int)param_1 + 0x107) = *(undefined2 *)(param_2 + 0x1c);
    iVar6 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0xff,0xb);
    if (iVar6 != 0xb) {
      uVar9 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      puVar7 = (undefined4 *)FUN_0ca40254();
      uStack_20 = (undefined1)uVar9;
      bStack_1f = (byte)((uint)uVar9 >> 8);
      uStack_1e = (undefined2)((uint)uVar9 >> 0x10);
      uStack_1c = (undefined2)*puVar7;
      uStack_1a = (undefined2)((uint)*puVar7 >> 0x10);
      FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0);
    }
    param_1[0x3b] = param_1[0x3b] + 1;
    return;
  }
  if (cVar3 == '\x02') {
    piVar10 = param_1 + 0x69;
    if (*(float *)(param_2 + 0xc) < 65535.0 == NAN(*(float *)(param_2 + 0xc))) {
      uStack_1c = (undefined2)unaff_r4;
      uStack_1a = (undefined2)((uint)unaff_r4 >> 0x10);
      iVar6 = FUN_0ca4efc4();
      if (iVar6 != 0) {
        puStack_24 = &stack0xfffffffc;
        FUN_0c9fbb04(6,0,0x2cc35580,&puStack_24);
      }
      return;
    }
    FUN_0c58ebc0(*(int *)(*piVar10 + -0xc) + (int)piVar10);
    uVar5 = *(int *)(param_2 + 8) - *(int *)(param_3 + 8) & 0xf;
    bVar4 = (byte)uVar5;
    *(byte *)((int)param_1 + 0x1c3) = *(byte *)((int)param_1 + 0x1c3) & 0xf0 | bVar4;
    *(byte *)((int)param_1 + 0x1c3) = bVar4 | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
    *(undefined1 *)(param_1 + 0x71) = *(undefined1 *)(param_2 + 0x29);
    *(int *)((int)param_1 + 0x1c5) = (int)(*(float *)(param_2 + 0xc) * 10.0);
    *(byte *)((int)param_1 + 0x1ca) =
         *(byte *)((int)param_1 + 0x1ca) & 0x7f |
         (byte)((((uint)*(byte *)(param_2 + 0x17) << 0x1e) >> 0x1f) << 7);
    *(undefined1 *)((int)param_1 + 0x1c9) = *(undefined1 *)(param_2 + 0x18);
    *(byte *)((int)param_1 + 0x1ca) =
         *(byte *)((int)param_1 + 0x1ca) & 0x80 | *(byte *)(param_2 + 0x19) & 0x7f;
    uVar1 = *(ushort *)(param_2 + 0x18);
    param_1[0x13a] = uVar5 + param_1[0x13a];
    param_1[0x139] = (uint)uVar1 + param_1[0x139];
    *(undefined1 *)((int)param_1 + 0x1cb) = *(undefined1 *)(param_2 + 0x28);
    *(undefined2 *)((int)param_1 + 0x1d2) = *(undefined2 *)(param_2 + 0x1e);
    *(char *)((int)param_1 + 0x1d1) = (char)*(undefined2 *)(param_2 + 0x20);
    param_1[0x73] = param_1[0x73] & 0xfc001fffU | (*(ushort *)(param_2 + 0x24) & 0x1fff) << 0xd;
    *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(param_2 + 0x22);
    *(undefined2 *)((int)param_1 + 0x1da) = *(undefined2 *)(param_2 + 0x26);
    iVar6 = FUN_0c556cc4((int)piVar10 + *(int *)(*piVar10 + -0xc) + 4,(int)param_1 + 0x1c3,0x19);
    if (iVar6 != 0x19) {
      uVar9 = *(undefined4 *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0x6e0);
      puVar7 = (undefined4 *)FUN_0ca40254();
      uStack_20 = (undefined1)uVar9;
      bStack_1f = (byte)((uint)uVar9 >> 8);
      uStack_1e = (undefined2)((uint)uVar9 >> 0x10);
      uStack_1c = (undefined2)*puVar7;
      uStack_1a = (undefined2)((uint)*puVar7 >> 0x10);
      FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0);
    }
    param_1[0x6b] = param_1[0x6b] + 1;
    return;
  }
  if (cVar3 != '\0') {
    return;
  }
  piVar10 = param_1 + -0x5f;
  FUN_0c58ebc0(*(int *)(*piVar10 + -0xc) + (int)piVar10);
  *(undefined1 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)((int)param_1 + -0x16f) = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)((int)param_1 + -0x16b) = *(undefined1 *)(param_2 + 0x43);
  *(undefined2 *)((int)param_1 + -0x16a) = *(undefined2 *)(param_2 + 0x38);
  *(undefined2 *)(param_1 + -0x5a) = *(undefined2 *)(param_2 + 0x3a);
  *(undefined2 *)((int)param_1 + -0x166) = *(undefined2 *)(param_2 + 0x3c);
  *(undefined2 *)(param_1 + -0x59) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)((int)param_1 + -0x162) = *(undefined2 *)(param_2 + 0x3e);
  *(undefined2 *)(param_1 + -0x58) = *(undefined2 *)(param_2 + 0x40);
  uVar2 = *(undefined1 *)(param_2 + 0x42);
  *(undefined1 *)((int)param_1 + -0x15d) = 0;
  *(undefined1 *)((int)param_1 + -0x15e) = uVar2;
  param_1[-0x57] = 0;
  *(undefined2 *)(param_1 + -0x56) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + -0x151) = *(undefined4 *)(param_2 + 0x44);
  iVar6 = FUN_0c556cc4((int)piVar10 + *(int *)(*piVar10 + -0xc) + 4,param_1 + -0x5c,0x23);
  if (iVar6 != 0x23) {
    uVar9 = *(undefined4 *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0x6e0);
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35d74,0x2cc30ae0,uVar9,*puVar7);
  }
  iVar6 = *(int *)(param_2 + 0x44);
  if (iVar6 != 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1f) < 0) {
      iVar6 = FUN_0c591e58(param_2 + 0x49,iVar6,(int)piVar10 + *(int *)(*piVar10 + -0xc) + 4);
      if (iVar6 == 0) {
        uVar9 = *(undefined4 *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0x6e0);
        puVar7 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc35dac,0x2cc30ae0,uVar9,param_2 + 0x49,*puVar7);
      }
    }
    else {
      iVar8 = FUN_0c556cc4((int)piVar10 + *(int *)(*piVar10 + -0xc) + 4,param_2 + 0x49,iVar6);
      if (iVar6 != iVar8) {
        uVar9 = *(undefined4 *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0x6e0);
        puVar7 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc35d8c,0x2cc30ae0,uVar9,*puVar7);
      }
    }
  }
  param_1[-0x5e] = param_1[-0x5e] + 1;
  if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1e) < 0) {
    uStack_20 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x30) >> 0x18);
    uStack_1e = (undefined2)*(undefined4 *)(param_2 + 0xb8);
    uStack_1c = (undefined2)((uint)*(undefined4 *)(param_2 + 0xb8) >> 0x10);
    bStack_1f = (byte)(((uint)*(byte *)(param_2 + 0x48) << 0x1a) >> 0x1c);
    puStack_24 = (undefined1 *)CONCAT31((int3)*(undefined4 *)(param_2 + 0x30),1);
    iVar6 = FUN_0c556cc4((int)piVar10 + *(int *)(*piVar10 + -0xc) + 4,&puStack_24,10);
    if (iVar6 != 10) {
      uVar9 = *(undefined4 *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 0x6e0);
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35d30,0x2cc30ae0,uVar9,*puVar7);
    }
    param_1[-0x5e] = param_1[-0x5e] + 1;
  }
  puStack_24 = puRam2cdbd948;
  uStack_20 = (undefined1)uRam2cdbd94c;
  bStack_1f = (byte)((uint)uRam2cdbd94c >> 8);
  uStack_1e = (undefined2)((uint)uRam2cdbd94c >> 0x10);
  FUN_0c287554(param_1[-1],&puStack_24,uRam2cdbc2e0);
  return;
}


