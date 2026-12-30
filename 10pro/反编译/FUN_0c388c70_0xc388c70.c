// FUN_0c388c70 @ 0xc388c70  (thumb)

void FUN_0c388c70(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = *(int *)(*param_1 + -0x48);
  bVar3 = FUN_0c38ee78((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7);
  uVar6 = *(int *)(param_2 + 0xc) - *(int *)(param_3 + 0xc) & 0xf;
  *(byte *)((int)param_1 + iVar7 + 0x1f) =
       *(byte *)((int)param_1 + iVar7 + 0x1f) & 0xf0 | (byte)uVar6;
  *(byte *)((int)param_1 + iVar7 + 0x1f) =
       *(byte *)((int)param_1 + iVar7 + 0x1f) & 0xf |
       (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(char *)((int)param_1 + iVar7 + 0x20) = (char)*(undefined4 *)(param_2 + 8);
  iVar4 = (uint)(*(float *)((int)param_1 +
                           *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7 + 0x668) <
                65535.0) << 0x1f;
  if (-1 < iVar4) {
    bVar3 = 0;
  }
  if (iVar4 < 0) {
    bVar3 = *(byte *)(param_2 + 0x18);
  }
  bVar1 = *(byte *)((int)param_1 + iVar7 + 0x21);
  if (iVar4 < 0) {
    bVar3 = bVar3 & 0x3f;
  }
  bVar3 = bVar3 & 0x3f;
  *(byte *)((int)param_1 + iVar7 + 0x21) = bVar1 & 0xc0 | bVar3;
  bVar2 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 6);
  *(byte *)((int)param_1 + iVar7 + 0x21) = bVar1 & 0x80 | bVar3 | bVar2;
  *(byte *)((int)param_1 + iVar7 + 0x21) =
       bVar3 | bVar2 | (byte)((*(byte *)(param_2 + 0x29) & 1) << 7);
  bVar3 = *(byte *)(param_2 + 0x1a);
  *(byte *)((int)param_1 + iVar7 + 0x22) = bVar3;
  *(uint *)((int)param_1 + iVar7 + 0x33c) = *(int *)((int)param_1 + iVar7 + 0x33c) + (uint)bVar3;
  *(uint *)((int)param_1 + iVar7 + 0x340) = *(int *)((int)param_1 + iVar7 + 0x340) + uVar6;
  *(undefined2 *)((int)param_1 + iVar7 + 0x2c) = *(undefined2 *)(param_2 + 0x30);
  *(undefined2 *)((int)param_1 + iVar7 + 0x2e) = *(undefined2 *)(param_2 + 0x32);
  *(undefined1 *)((int)param_1 + iVar7 + 0x23) = *(undefined1 *)(param_2 + 0x28);
  *(short *)((int)param_1 + iVar7 + 0x2a) = (short)*(undefined4 *)(param_2 + 0x20);
  *(char *)((int)param_1 + iVar7 + 0x29) = (char)*(undefined2 *)(param_2 + 0x24);
  *(uint *)((int)param_1 + iVar7 + 0x24) =
       *(uint *)((int)param_1 + iVar7 + 0x24) & 0xfc001fff |
       (*(ushort *)(param_2 + 0x2c) & 0x1fff) << 0xd;
  *(undefined2 *)((int)param_1 + iVar7 + 0x30) = *(undefined2 *)(param_2 + 0x2a);
  *(undefined2 *)((int)param_1 + iVar7 + 0x32) = *(undefined2 *)(param_2 + 0x2e);
  iVar4 = FUN_0c36741c((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7 + 8,
                       (int)param_1 + iVar7 + 0x1f,0x15);
  if (iVar4 != 0x15) {
    uVar8 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7 + 0x658);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar8,*puVar5);
  }
  FUN_0c130d20(6,0x2cb75ac8,0x2cb71b50,*(undefined4 *)(param_2 + 8),
               *(undefined1 *)((int)param_1 + iVar7 + 0x20));
  *(int *)((int)param_1 + iVar7 + 8) = *(int *)((int)param_1 + iVar7 + 8) + 1;
  return;
}


