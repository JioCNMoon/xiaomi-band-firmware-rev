// FUN_0c4b6f36 @ 0xc4b6f36  (thumb)

void FUN_0c4b6f36(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  
  if (((uint)*(byte *)((int)param_1 + 10) -
       (uint)*(byte *)((int)param_1 + 0xb) *
       ((uint)*(byte *)((int)param_1 + 10) / (uint)*(byte *)((int)param_1 + 0xb)) & 0xff) == 0) {
    uVar4 = (uint)*(ushort *)(param_1 + 1);
    iVar1 = *param_1;
    if (uVar4 < *(ushort *)((int)param_1 + 6)) {
      *(undefined2 *)(iVar1 + uVar4 * 2) = param_2;
      *(short *)(param_1 + 1) = (short)param_1[1] + 1;
    }
    else {
      func_0x0c4349f0(iVar1,iVar1 + 2,(*(ushort *)((int)param_1 + 6) - 1) * 2,uVar4,param_4);
      *(undefined2 *)(*param_1 + (*(ushort *)((int)param_1 + 6) + 0x7fffffff) * 2) = param_2;
    }
    uVar3 = (short)param_1[2] + 1;
    if (*(ushort *)((int)param_1 + 6) <= uVar3) {
      uVar3 = 0;
    }
    *(ushort *)(param_1 + 2) = uVar3;
  }
  bVar2 = *(char *)((int)param_1 + 10) + 1;
  if (*(byte *)((int)param_1 + 0xb) <= bVar2) {
    bVar2 = 0;
  }
  *(byte *)((int)param_1 + 10) = bVar2;
  return;
}


