// FUN_0c38a40c @ 0xc38a40c  (thumb)

void FUN_0c38a40c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c38ee78();
  *(char *)(param_1 + 0x75f) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x760) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  *(undefined1 *)(param_1 + 0x763) = *(undefined1 *)(param_2 + 0x3e);
  *(byte *)(param_1 + 0x764) =
       *(byte *)(param_1 + 0x764) & 0x3f |
       (byte)(((uint)*(ushort *)(param_2 + 0x3c) - (uint)*(ushort *)(param_3 + 0x3c) & 3) << 6);
  *(int *)(param_1 + 0x7e0) =
       *(int *)(param_1 + 0x7e0) + (*(int *)(param_2 + 0x34) - *(int *)(param_3 + 0x34));
  *(short *)(param_1 + 0x761) = (short)*(undefined4 *)(param_2 + 0x38);
  *(byte *)(param_1 + 0x764) =
       *(byte *)(param_1 + 0x764) & 0xc0 |
       (char)*(undefined4 *)(param_2 + 0x34) - (char)*(undefined4 *)(param_3 + 0x34) & 0x3fU;
  iVar1 = FUN_0c36741c(param_1 + 8,param_1 + 0x75f,6);
  if (iVar1 != 6) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar3,*puVar2);
  }
  FUN_0c130d20(6,0x2cb75c68,0x2cb71b50,*(undefined4 *)(param_2 + 0x34),
               *(undefined4 *)(param_3 + 0x34));
  FUN_0c130d20(6,0x2cb75ca0,0x2cb71b50,*(byte *)(param_1 + 0x764) >> 6,
               *(undefined2 *)(param_2 + 0x3c),*(undefined2 *)(param_3 + 0x3c));
  *(int *)(param_1 + 0x752) = *(int *)(param_1 + 0x752) + 1;
  return;
}


