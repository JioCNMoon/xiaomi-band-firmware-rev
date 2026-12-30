// FUN_0c378110 @ 0xc378110  (FUN_0c3a2658)

void FUN_0c378110(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  byte bStack_52;
  undefined1 uStack_51;
  uint auStack_50 [3];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  uVar1 = *param_2;
  *(uint *)(param_1 + 100) = uVar1;
  *(uint *)(param_1 + 0x68) = uVar1;
  *(ulonglong *)(param_1 + 0x48) = (ulonglong)uVar1 * 1000000;
  piVar3 = *(int **)(param_1 + 0x44);
  *(uint *)(param_1 + 0x50) = param_2[2] + *piVar3;
  *(uint *)(param_1 + 0x54) = param_2[9];
  *(float *)(param_1 + 0x58) = (float)(piVar3[1] + (uint)*(ushort *)((int)param_2 + 0xe));
  *(short *)(param_1 + 0x5c) = (short)piVar3[2];
  auStack_50[0] = *param_2;
  auStack_50[1] = 0;
  func_0x0c4c8980(&iStack_44,0,0x2c);
  func_0x0c36f52c(auStack_50,&iStack_44);
  bStack_52 = *(byte *)(*(int *)(param_1 + 0x44) + 10);
  uStack_51 = *(undefined1 *)(*(int *)(param_1 + 0x44) + iStack_3c + 300);
  func_0x0c5fc600((char)param_2[10],&uStack_51,&bStack_52);
  *(ushort *)(param_1 + 0x5e) = (ushort)bStack_52;
  *(short *)(*(int *)(param_1 + 0x44) + 0x144) = (short)param_2[2];
  *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x146) = *(undefined2 *)((int)param_2 + 0xe);
  iVar2 = *(int *)(param_1 + 0x44);
  *(undefined1 *)(iVar2 + 0x148) = 0;
  *(undefined1 *)(iVar2 + 0x149) = 0;
  *(ushort *)(*(int *)(param_1 + 0x44) + 0x14a) = (ushort)(byte)param_2[10];
  if (*(char *)(param_1 + 0x60) != '\x01') {
    if (*(char *)(param_1 + 0x60) == '\x02') {
      *(char *)(*(int *)(param_1 + 0x44) + 0xb) =
           (0x1d < iStack_40) + (char)iStack_3c * '\x02' + '\x01';
      FUN_0c366c5c(param_1 + 0x20);
    }
    if ((iStack_3c == 0 && iStack_40 == 0) && iStack_44 == 0) {
      func_0x0c4c8980(*(undefined4 *)(param_1 + 0x44),0,0x16c);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    uVar1 = (uint)uRam2cdc30b4;
    iVar2 = func_0x0c2297a0(*(undefined4 *)(param_1 + 0x14),param_1 + 0x48,uVar1);
    iVar2 = uVar1 - iVar2;
    if (iVar2 != 0) {
      iVar2 = -1;
    }
    func_0x0c130d20(7,0x2cb7313c,0x2cb7304c,iVar2,param_2[2],*(undefined2 *)((int)param_2 + 0xe),
                    (char)param_2[10]);
  }
  return;
}


