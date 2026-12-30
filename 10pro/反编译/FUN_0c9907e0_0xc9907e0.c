// FUN_0c9907e0 @ 0xc9907e0  (thumb)

undefined4 FUN_0c9907e0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
    iVar4 = *(int *)(param_1 + 0x68);
    if ((iVar4 == 0) || (*(short *)(param_1 + 100) == 0)) {
      FUN_0c130d20(6,0x2ccab038,0x2ccaaf70,0x2cdba030);
      return 0;
    }
    *(ushort *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x90) & 1;
    if ((int)((uint)*(byte *)(iVar4 + 0x28) << 0x1f) < 0) {
      uVar2 = *(ushort *)(iVar4 + 10);
    }
    else {
      uVar2 = *(ushort *)(iVar4 + 8);
    }
    *(undefined2 *)(param_1 + 0x76) = 0;
    *(uint *)(param_1 + 0x80) = (uint)uVar2;
    *(undefined4 *)(param_1 + 0x84) = 0;
    uVar3 = func_0x0ca00be0();
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) & 0xfd;
    if (*(short *)(param_1 + 100) != 0) {
      iVar4 = 0;
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        iVar5 = *(int *)(param_1 + 0x68) + iVar4;
        *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfd;
        iVar5 = *(int *)(param_1 + 0x68) + iVar4;
        iVar4 = iVar4 + 0x2c;
        *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfb;
      } while (uVar2 < *(ushort *)(param_1 + 100));
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    uVar3 = func_0x0ca00608(&UNK_0ca50355,
                            *(undefined2 *)
                             ((uint)*(ushort *)(param_1 + 0x7c) * 0x2c + *(int *)(param_1 + 0x68) +
                             0xc),param_1);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 1;
    bVar1 = *(byte *)(*(int *)(param_1 + 0x68) + 0x28);
    *(byte *)(*(int *)(param_1 + 0x68) + 0x28) = bVar1 & 0xfb | (byte)((bVar1 & 1) << 2);
  }
  else {
    FUN_0c130d20(6,0x2ccab020,0x2ccaaf70,0x2cdba030);
  }
  return 1;
}


