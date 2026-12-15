// FUN_0c64d264 @ 0xc64d264  (thumb)

int FUN_0c64d264(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (iRam20106bbc != 0) {
    if (*(int *)(iRam20106bbc + 4) != 0) {
      FUN_0c87eda8();
      func_0x0c596cf0(*(undefined4 *)(iRam20106bbc + 4),1);
    }
    param_1 = *(int *)(iRam20106bbc + 8);
    if (param_1 != 0) {
      FUN_0c87eb40(param_1,0x2cdca1d8,0,iRam20106bbc,param_4);
      func_0x0c5964b8(*(undefined4 *)(iRam20106bbc + 8),1);
      iVar3 = *(int *)(iRam20106bbc + 8);
      if ((*(byte *)(iVar3 + 0x90) & 1) == 0) {
        iVar5 = *(int *)(iVar3 + 0x68);
        if ((iVar5 == 0) || (*(short *)(iVar3 + 100) == 0)) {
          FUN_0ca4ef40(6,0,0x2ccc1814,0x2ccc173c,0x2cdfa3b0);
          return 0;
        }
        *(ushort *)(iVar3 + 0x7c) = *(byte *)(iVar3 + 0x90) & 1;
        if ((int)((uint)*(byte *)(iVar5 + 0x28) << 0x1f) < 0) {
          uVar2 = *(ushort *)(iVar5 + 10);
        }
        else {
          uVar2 = *(ushort *)(iVar5 + 8);
        }
        *(undefined2 *)(iVar3 + 0x76) = 0;
        *(uint *)(iVar3 + 0x80) = (uint)uVar2;
        *(undefined4 *)(iVar3 + 0x84) = 0;
        uVar4 = func_0x0c596bc8();
        *(undefined4 *)(iVar3 + 0x88) = uVar4;
        *(undefined4 *)(iVar3 + 0x8c) = 0;
        *(byte *)(iVar3 + 0x90) = *(byte *)(iVar3 + 0x90) & 0xfd;
        if (*(short *)(iVar3 + 100) != 0) {
          iVar5 = 0;
          uVar2 = 0;
          do {
            uVar2 = uVar2 + 1;
            iVar6 = *(int *)(iVar3 + 0x68) + iVar5;
            *(byte *)(iVar6 + 0x28) = *(byte *)(iVar6 + 0x28) & 0xfd;
            iVar6 = *(int *)(iVar3 + 0x68) + iVar5;
            iVar5 = iVar5 + 0x2c;
            *(byte *)(iVar6 + 0x28) = *(byte *)(iVar6 + 0x28) & 0xfb;
          } while (uVar2 < *(ushort *)(iVar3 + 100));
        }
        *(undefined4 *)(iVar3 + 0x94) = 0;
        *(undefined4 *)(iVar3 + 0x98) = 0;
        uVar4 = func_0x0c596ed8(&UNK_0c87e7c9,
                                *(undefined2 *)
                                 ((uint)*(ushort *)(iVar3 + 0x7c) * 0x2c + *(int *)(iVar3 + 0x68) +
                                 0xc),iVar3);
        *(undefined4 *)(iVar3 + 0x78) = uVar4;
        *(byte *)(iVar3 + 0x90) = *(byte *)(iVar3 + 0x90) | 1;
        bVar1 = *(byte *)(*(int *)(iVar3 + 0x68) + 0x28);
        *(byte *)(*(int *)(iVar3 + 0x68) + 0x28) = bVar1 & 0xfb | (byte)((bVar1 & 1) << 2);
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccc17fc,0x2ccc173c,0x2cdfa3b0);
      }
      return 1;
    }
  }
  return param_1;
}


