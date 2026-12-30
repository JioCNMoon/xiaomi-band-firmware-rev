// FUN_0c386728 @ 0xc386728  (thumb)

void FUN_0c386728(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(*param_1 + -0x48);
  FUN_0c38ee78((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7);
  *(uint *)((int)param_1 + iVar7 + 0xc4) =
       *(int *)((int)param_1 + iVar7 + 0xc4) + (uint)*(byte *)(param_2 + 0x1b);
  bVar5 = *(byte *)((int)param_1 + iVar7 + 0x1b) & 0xf |
          (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(byte *)((int)param_1 + iVar7 + 0x1b) = bVar5;
  *(char *)((int)param_1 + iVar7 + 0x1c) = (char)*(undefined4 *)(param_2 + 8);
  iVar3 = (uint)(*(float *)((int)param_1 +
                           *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7 + 0x668) <
                65535.0) << 0x1f;
  if (-1 < iVar3) {
    bVar5 = 0;
  }
  if (iVar3 < 0) {
    bVar5 = *(byte *)(param_2 + 0x18);
  }
  bVar1 = *(byte *)((int)param_1 + iVar7 + 0x1d);
  if (iVar3 < 0) {
    bVar5 = bVar5 & 0x3f;
  }
  bVar5 = bVar5 & 0x3f;
  *(byte *)((int)param_1 + iVar7 + 0x1d) = bVar1 & 0xc0 | bVar5;
  bVar2 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 6);
  *(byte *)((int)param_1 + iVar7 + 0x1d) = bVar1 & 0x80 | bVar5 | bVar2;
  *(byte *)((int)param_1 + iVar7 + 0x1d) =
       bVar5 | bVar2 | (byte)((*(byte *)(param_2 + 0x29) & 1) << 7);
  *(undefined1 *)((int)param_1 + iVar7 + 0x1e) = *(undefined1 *)(param_2 + 0x1b);
  *(char *)((int)param_1 + iVar7 + 0x21) = (char)*(undefined2 *)(param_2 + 0x24);
  *(undefined2 *)((int)param_1 + iVar7 + 0x1f) = *(undefined2 *)(param_2 + 0x1c);
  iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7 + 8,
                       (int)param_1 + iVar7 + 0x1b,7);
  if (iVar3 != 7) {
    uVar6 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar7) + -0xc) + iVar7 + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar6,*puVar4);
  }
  *(int *)((int)param_1 + iVar7 + 8) = *(int *)((int)param_1 + iVar7 + 8) + 1;
  return;
}


