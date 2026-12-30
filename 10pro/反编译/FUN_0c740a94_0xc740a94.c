// FUN_0c740a94 @ 0xc740a94  (thumb)

void FUN_0c740a94(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  iVar4 = *param_1;
  if ((*(byte *)(iVar4 + 0x2b) & 1) == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 5;
  }
  iVar2 = FUN_0c72afbc(0xc,8,param_3,*(byte *)(iVar4 + 0x2b),param_4);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined2 *)(iVar2 + 4 + (uint)uVar1) = 8;
  iVar3 = iVar2 + 4 + (uint)uVar1;
  *(undefined1 *)(iVar3 + 4) = 6;
  *(undefined1 *)(iVar3 + 2) = uVar5;
  *(undefined1 *)(iVar3 + 6) = 4;
  *(undefined1 *)(iVar3 + 3) = 0;
  *(undefined1 *)(iVar3 + 5) = 0;
  *(undefined1 *)(iVar3 + 7) = 0;
  *(char *)(iVar3 + 9) = (char)((ushort)*(undefined2 *)((int)param_1 + 0x76) >> 8);
  *(char *)(iVar3 + 8) = (char)*(undefined2 *)((int)param_1 + 0x76);
  *(char *)(iVar3 + 0xb) = (char)((ushort)(short)param_1[0x1d] >> 8);
  *(char *)(iVar3 + 10) = (char)(short)param_1[0x1d];
  FUN_0c740708(iVar4,(short)param_1[0x1d]);
  FUN_0c73e4d0(iVar2,CONCAT22((short)param_1[0x1d],*(undefined2 *)(iVar4 + 0x26)),0);
  *(undefined1 *)(param_1 + 0x1e) = 10;
  return;
}


