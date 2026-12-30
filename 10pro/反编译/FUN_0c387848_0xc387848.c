// FUN_0c387848 @ 0xc387848  (thumb)

void FUN_0c387848(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  
  FUN_0c38ee78(*(int *)(*param_1 + -0xc) + (int)param_1);
  uVar6 = *(int *)(param_2 + 0xc) - *(int *)(param_3 + 0xc) & 0xf;
  *(byte *)((int)param_1 + 0x1f) = *(byte *)((int)param_1 + 0x1f) & 0xf0 | (byte)uVar6;
  bVar5 = *(byte *)((int)param_1 + 0x1f) & 0xf |
          (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(byte *)((int)param_1 + 0x1f) = bVar5;
  *(char *)(param_1 + 8) = (char)*(undefined4 *)(param_2 + 8);
  iVar3 = (uint)(*(float *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x668) < 65535.0) << 0x1f;
  if (-1 < iVar3) {
    bVar5 = 0;
  }
  if (iVar3 < 0) {
    bVar5 = *(byte *)(param_2 + 0x18);
  }
  bVar1 = *(byte *)((int)param_1 + 0x21);
  if (iVar3 < 0) {
    bVar5 = bVar5 & 0x3f;
  }
  bVar5 = bVar5 & 0x3f;
  *(byte *)((int)param_1 + 0x21) = bVar1 & 0xc0 | bVar5;
  bVar2 = (byte)((*(byte *)(param_2 + 0x19) & 1) << 6);
  *(byte *)((int)param_1 + 0x21) = bVar1 & 0x80 | bVar5 | bVar2;
  *(byte *)((int)param_1 + 0x21) = bVar5 | bVar2 | (byte)((*(byte *)(param_2 + 0x29) & 1) << 7);
  bVar5 = *(byte *)(param_2 + 0x1a);
  *(byte *)((int)param_1 + 0x22) = bVar5;
  param_1[0xcf] = param_1[0xcf] + (uint)bVar5;
  param_1[0xd0] = uVar6 + param_1[0xd0];
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0x30);
  *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(param_2 + 0x32);
  *(undefined1 *)((int)param_1 + 0x23) = *(undefined1 *)(param_2 + 0x28);
  *(short *)((int)param_1 + 0x2a) = (short)*(undefined4 *)(param_2 + 0x20);
  *(char *)((int)param_1 + 0x29) = (char)*(undefined2 *)(param_2 + 0x24);
  param_1[9] = param_1[9] & 0xfc001fffU | (*(ushort *)(param_2 + 0x2c) & 0x1fff) << 0xd;
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0x2a);
  *(undefined2 *)((int)param_1 + 0x32) = *(undefined2 *)(param_2 + 0x2e);
  iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,(int)param_1 + 0x1f,0x15);
  if (iVar3 != 0x15) {
    uVar7 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar7,*puVar4);
  }
  FUN_0c130d20(6,0x2cb75ac8,0x2cb71b50,*(undefined4 *)(param_2 + 8),(char)param_1[8]);
  param_1[2] = param_1[2] + 1;
  return;
}


