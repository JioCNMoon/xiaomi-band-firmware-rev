// FUN_0c318c3c @ 0xc318c3c  (thumb)

int * FUN_0c318c3c(int param_1,int param_2,undefined2 param_3,undefined1 param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = piRam200d4e88;
  do {
    *(short *)(*piVar2 + 0x18) = *(short *)(*piVar2 + 0x18) + 1;
    uVar1 = *(ushort *)(*piVar2 + 0x18);
    if ((uVar1 < 0x40) || (((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0 && (0x7f < uVar1))))
    {
      *(undefined2 *)(*piVar2 + 0x18) = 0x40;
    }
    iVar5 = *piVar2;
    iVar3 = FUN_0c318c10(0,*(undefined2 *)(iVar5 + 0x18));
  } while (iVar3 != 0);
  piVar4 = (int *)FUN_0c30e73e(0x7c);
  FUN_0c30e788(iVar5,piVar4);
  *piVar4 = param_1;
  piVar4[5] = param_2;
  piVar2 = piRam200d4e88;
  *(undefined2 *)(piVar4 + 0x1c) = param_3;
  *(undefined1 *)(piVar4 + 0x1e) = param_4;
  *(undefined2 *)(piVar4 + 0x1d) = *(undefined2 *)(*piVar2 + 0x18);
  return piVar4;
}


