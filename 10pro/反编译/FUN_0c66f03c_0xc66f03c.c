// FUN_0c66f03c @ 0xc66f03c  (thumb)

int FUN_0c66f03c(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r9;
  uint uVar5;
  
  if (param_1 == 0) {
    return 0xe9;
  }
  iRam20128874 = unaff_r4;
  *(undefined1 *)(param_1 + 0xc) = unaff_r5;
  *(undefined2 *)(param_1 + 4) = 4;
  uVar5 = (uint)*(byte *)(unaff_r4 + 1);
  if (1 < uVar5) {
    puVar2 = (undefined1 *)(param_1 + 0xc);
    puVar3 = (undefined1 *)(unaff_r9 + -1);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = puVar3[1];
      uVar5 = (uint)*(byte *)(unaff_r4 + 1);
      puVar4 = puVar3 + (2 - unaff_r9);
      puVar3 = puVar3 + 1;
    } while ((int)puVar4 < (int)(uVar5 - 1));
  }
  *(short *)(param_1 + 2) = (short)uVar5;
  uRam20128a10 = 0;
  func_0x0c4c8db0(uRam20128878,param_1,
                  (uint)*(ushort *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 2) + 8);
  iVar1 = FUN_0c66ced4(0,param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  uRam2012889f = unaff_r5;
  FUN_0c66e924(0x20128880,0x69,0xf);
  return 0;
}


