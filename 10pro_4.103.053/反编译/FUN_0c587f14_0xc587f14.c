// FUN_0c587f14 @ 0xc587f14  (thumb)

void FUN_0c587f14(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  if (*(float *)(param_2 + 0xc) < 65535.0 != NAN(*(float *)(param_2 + 0xc))) {
    FUN_0c58ebc0(*(int *)(*param_1 + -0xc) + (int)param_1);
    uVar3 = *(int *)(param_2 + 8) - *(int *)(param_3 + 8) & 0xf;
    bVar2 = (byte)uVar3;
    *(byte *)((int)param_1 + 0x1f) = *(byte *)((int)param_1 + 0x1f) & 0xf0 | bVar2;
    *(byte *)((int)param_1 + 0x1f) = bVar2 | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0x29);
    *(int *)((int)param_1 + 0x21) = (int)(*(float *)(param_2 + 0xc) * 10.0);
    *(byte *)((int)param_1 + 0x26) =
         *(byte *)((int)param_1 + 0x26) & 0x7f |
         (byte)((((uint)*(byte *)(param_2 + 0x17) << 0x1e) >> 0x1f) << 7);
    *(undefined1 *)((int)param_1 + 0x25) = *(undefined1 *)(param_2 + 0x18);
    *(byte *)((int)param_1 + 0x26) =
         *(byte *)((int)param_1 + 0x26) & 0x80 | *(byte *)(param_2 + 0x19) & 0x7f;
    uVar1 = *(ushort *)(param_2 + 0x18);
    param_1[0xd1] = uVar3 + param_1[0xd1];
    param_1[0xd0] = (uint)uVar1 + param_1[0xd0];
    *(undefined1 *)((int)param_1 + 0x27) = *(undefined1 *)(param_2 + 0x28);
    *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(param_2 + 0x1e);
    *(char *)((int)param_1 + 0x2d) = (char)*(undefined2 *)(param_2 + 0x20);
    param_1[10] = param_1[10] & 0xfc001fffU | (*(ushort *)(param_2 + 0x24) & 0x1fff) << 0xd;
    *(undefined2 *)(param_1 + 0xd) = *(undefined2 *)(param_2 + 0x22);
    *(undefined2 *)((int)param_1 + 0x36) = *(undefined2 *)(param_2 + 0x26);
    iVar4 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x1f,0x19);
    if (iVar4 != 0x19) {
      uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      FUN_0ca40254();
      uStack_20 = uVar5;
      FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0);
    }
    param_1[2] = param_1[2] + 1;
    return;
  }
  uStack_4 = 0x2cc30ae0;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc35580,&puStack_24);
  }
  return;
}


