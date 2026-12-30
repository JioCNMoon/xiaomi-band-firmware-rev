// FUN_0c426c0c @ 0xc426c0c  (thumb)

void FUN_0c426c0c(int param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = (undefined2 *)FUN_0c071170(2);
    *puVar1 = *(undefined2 *)(param_1 + 0x74);
    uVar2 = FUN_0c4288ec(uRam200d4e88,15000,1,&UNK_0c39c225,puVar1,1);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  if ((((int)((uint)*(ushort *)(param_1 + 0x72) << 0x16) < 0) && (*(byte *)(param_1 + 0x21) - 3 < 2)
      ) && (iVar4 = *(int *)(param_1 + 4), iVar4 != 0)) {
    uVar3 = 2;
    piVar5 = (int *)(iVar4 + 0x14);
    do {
      piVar5 = piVar5 + -1;
      if (*piVar5 != 0) {
        *(ushort *)(iVar4 + 0x5e) = (ushort)(0x400 << (uVar3 & 0xff)) | *(ushort *)(iVar4 + 0x5e);
        FUN_0c30ec40(piVar5);
      }
      bVar6 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar6);
  }
  *(undefined1 *)(param_1 + 0x78) = 8;
  return;
}


