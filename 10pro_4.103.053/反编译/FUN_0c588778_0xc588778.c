// FUN_0c588778 @ 0xc588778  (thumb)

void FUN_0c588778(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  iVar6 = *(int *)(*param_1 + -0x54);
  if (*(float *)(param_2 + 0xc) < 65535.0 != NAN(*(float *)(param_2 + 0xc))) {
    FUN_0c58ebc0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6);
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_3 + 8) & 0xf;
    bVar2 = (byte)uVar4;
    *(byte *)((int)param_1 + iVar6 + 0x1f) = *(byte *)((int)param_1 + iVar6 + 0x1f) & 0xf0 | bVar2;
    *(byte *)((int)param_1 + iVar6 + 0x1f) =
         bVar2 | (byte)((*(ushort *)(param_2 + 0x14) & 0xf) << 4);
    *(undefined1 *)((int)param_1 + iVar6 + 0x20) = *(undefined1 *)(param_2 + 0x29);
    *(int *)((int)param_1 + iVar6 + 0x21) = (int)(*(float *)(param_2 + 0xc) * 10.0);
    *(byte *)((int)param_1 + iVar6 + 0x26) =
         *(byte *)((int)param_1 + iVar6 + 0x26) & 0x7f |
         (byte)((((uint)*(byte *)(param_2 + 0x17) << 0x1e) >> 0x1f) << 7);
    *(undefined1 *)((int)param_1 + iVar6 + 0x25) = *(undefined1 *)(param_2 + 0x18);
    *(byte *)((int)param_1 + iVar6 + 0x26) =
         *(byte *)((int)param_1 + iVar6 + 0x26) & 0x80 | *(byte *)(param_2 + 0x19) & 0x7f;
    uVar1 = *(ushort *)(param_2 + 0x18);
    *(uint *)((int)param_1 + iVar6 + 0x344) = uVar4 + *(int *)((int)param_1 + iVar6 + 0x344);
    *(uint *)((int)param_1 + iVar6 + 0x340) = *(int *)((int)param_1 + iVar6 + 0x340) + (uint)uVar1;
    *(undefined1 *)((int)param_1 + iVar6 + 0x27) = *(undefined1 *)(param_2 + 0x28);
    *(undefined2 *)((int)param_1 + iVar6 + 0x2e) = *(undefined2 *)(param_2 + 0x1e);
    *(char *)((int)param_1 + iVar6 + 0x2d) = (char)*(undefined2 *)(param_2 + 0x20);
    *(uint *)((int)param_1 + iVar6 + 0x28) =
         *(uint *)((int)param_1 + iVar6 + 0x28) & 0xfc001fff |
         (*(ushort *)(param_2 + 0x24) & 0x1fff) << 0xd;
    *(undefined2 *)((int)param_1 + iVar6 + 0x34) = *(undefined2 *)(param_2 + 0x22);
    *(undefined2 *)((int)param_1 + iVar6 + 0x36) = *(undefined2 *)(param_2 + 0x26);
    iVar3 = FUN_0c556cc4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 4,
                         (int)param_1 + iVar6 + 0x1f,0x19);
    if (iVar3 != 0x19) {
      uVar5 = *(undefined4 *)
               ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar6) + -0xc) + iVar6 + 0x6e0);
      apuStack_24[0] = (undefined4 *)FUN_0ca40254();
      apuStack_24[0] = (undefined4 *)*apuStack_24[0];
      FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar5);
    }
    *(int *)((int)param_1 + iVar6 + 8) = *(int *)((int)param_1 + iVar6 + 8) + 1;
    return;
  }
  uStack_4 = 0x2cc30ae0;
  iVar6 = FUN_0ca4efc4();
  if (iVar6 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc35580,apuStack_24);
  }
  return;
}


