// FUN_0c586ba4 @ 0xc586ba4  (thumb)

void FUN_0c586ba4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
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
  iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0xff,0xb);
  if (iVar1 != 0xb) {
    uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35198,0x2cc30ae0,uVar3,*puVar2);
  }
  param_1[0x3b] = param_1[0x3b] + 1;
  return;
}


