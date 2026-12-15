// FUN_0c15f1a4 @ 0xc15f1a4  (thumb)

int FUN_0c15f1a4(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r7;
  bool bVar4;
  bool bVar5;
  uint *puStack00000000;
  uint *puStack00000004;
  
  iVar1 = unaff_r5 * 2;
  puStack00000000 =
       (uint *)(int)(short)((ushort)(((uint)param_2 & 0xff) << 8) |
                           (ushort)((uint)param_2 >> 8) & 0xff);
  if (iVar1 != 0) {
    puStack00000004 = param_2;
    uVar2 = FUN_0c171ac0(0x2cd864e8,0x1c,param_3,*param_4);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    FUN_0c171d7c(uVar2,0x2cbdbbd4);
    iVar3 = FUN_0c163508(4,8);
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
    *(int *)(iVar1 + 0x34) = iVar3;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(iVar3 + 0x2c) = 0x1c04ae69;
    *(undefined4 *)(iVar3 + 0x30) = uVar2;
    return iVar3;
  }
  bVar5 = *param_2 <= *puStack00000000;
  bVar4 = *puStack00000000 == *param_2;
  if (bVar4) {
    bVar5 = param_2[4] <= puStack00000000[4];
    bVar4 = puStack00000000[4] == param_2[4];
    if (bVar4) {
      return 0;
    }
  }
  if (bVar5 && !bVar4) {
    return 1;
  }
  return -1;
}


