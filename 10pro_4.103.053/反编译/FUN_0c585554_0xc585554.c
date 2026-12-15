// FUN_0c585554 @ 0xc585554  (thumb)

void FUN_0c585554(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  iVar5 = *(int *)(*param_1 + -0x54);
  if (*(float *)(param_2 + 0xc) < 65535.0 != NAN(*(float *)(param_2 + 0xc))) {
    FUN_0c58ebc0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5);
    *(uint *)((int)param_1 + iVar5 + 0xe4) =
         *(int *)((int)param_1 + iVar5 + 0xe4) + (uint)*(ushort *)(param_2 + 0x1a);
    *(byte *)((int)param_1 + iVar5 + 0x1b) =
         *(byte *)((int)param_1 + iVar5 + 0x1b) & 0xf |
         (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
    *(undefined1 *)((int)param_1 + iVar5 + 0x1c) = *(undefined1 *)(param_2 + 0x29);
    *(int *)((int)param_1 + iVar5 + 0x1d) = (int)(*(float *)(param_2 + 0xc) * 10.0);
    *(byte *)((int)param_1 + iVar5 + 0x22) =
         *(byte *)((int)param_1 + iVar5 + 0x22) & 0x7f |
         (byte)((((uint)*(byte *)(param_2 + 0x17) << 0x1e) >> 0x1f) << 7);
    *(undefined1 *)((int)param_1 + iVar5 + 0x21) = *(undefined1 *)(param_2 + 0x1a);
    *(byte *)((int)param_1 + iVar5 + 0x22) =
         *(byte *)((int)param_1 + iVar5 + 0x22) & 0x80 | *(byte *)(param_2 + 0x1b) & 0x7f;
    *(char *)((int)param_1 + iVar5 + 0x25) = (char)*(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)((int)param_1 + iVar5 + 0x23) = *(undefined2 *)(param_2 + 0x1c);
    if (*(short *)(param_2 + 0x30) == 0) {
      uVar3 = *(undefined1 *)(param_2 + 0x20);
    }
    else {
      uVar3 = (undefined1)*(short *)(param_2 + 0x30);
    }
    *(undefined1 *)((int)param_1 + iVar5 + 0x25) = uVar3;
    *(undefined2 *)((int)param_1 + iVar5 + 0x26) = *(undefined2 *)(param_2 + 0x32);
    iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 4,
                         (int)param_1 + iVar5 + 0x1b,0xd);
    if (iVar1 != 0xd) {
      uVar4 = *(undefined4 *)
               ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 0x6e0);
      puVar2 = (undefined4 *)FUN_0ca40254();
      uStack_1c = *puVar2;
      uStack_20 = uVar4;
      FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0);
    }
    *(int *)((int)param_1 + iVar5 + 8) = *(int *)((int)param_1 + iVar5 + 8) + 1;
    return;
  }
  uStack_4 = 0x2cc30ae0;
  iVar5 = FUN_0ca4efc4();
  if (iVar5 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc35580,&puStack_24);
  }
  return;
}


