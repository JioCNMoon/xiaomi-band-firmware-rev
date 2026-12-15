// FUN_0c6bda00 @ 0xc6bda00  (thumb)

ushort FUN_0c6bda00(void)

{
  int iVar1;
  ushort uVar2;
  ushort *puVar3;
  byte bVar4;
  byte bVar5;
  ushort *apuStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c6bbc4c();
  if ((iVar1 != 0) && ((**(code **)(iVar1 + 8))(apuStack_68,8,0), apuStack_68[0] != (ushort *)0x0))
  {
    uVar2 = *apuStack_68[0];
    if (uVar2 != 0) {
      uVar2 = 0;
      bVar5 = 0;
      bVar4 = 0;
      puVar3 = apuStack_68[0];
      do {
        func_0x0c596e18(&uStack_60,0,0x38);
        uStack_5c = *(undefined4 *)(puVar3 + 2);
        uStack_58 = *(undefined4 *)(puVar3 + 4);
        uStack_54 = *(undefined4 *)(puVar3 + 6);
        uStack_50 = *(undefined4 *)(puVar3 + 8);
        uStack_4c = *(undefined4 *)(puVar3 + 10);
        uStack_48 = *(undefined4 *)(puVar3 + 0xc);
        uStack_44 = *(undefined4 *)(puVar3 + 0xe);
        uStack_40 = *(undefined4 *)(puVar3 + 0x10);
        uStack_3c = *(undefined4 *)(puVar3 + 0x12);
        uStack_38 = *(undefined4 *)(puVar3 + 0x14);
        uStack_34 = *(undefined4 *)(puVar3 + 0x16);
        uStack_30 = *(undefined4 *)(puVar3 + 0x18);
        uStack_2c = *(undefined4 *)(puVar3 + 0x1a);
        uStack_60 = 3;
        iVar1 = FUN_0c6bbc4c();
        if (iVar1 != 0) {
          iVar1 = (**(code **)(iVar1 + 4))(0,&uStack_60);
          if (iVar1 != 0) {
            bVar5 = bVar5 + 1;
          }
        }
        uStack_60 = 0;
        iVar1 = FUN_0c6bbc4c();
        if (iVar1 != 0) {
          iVar1 = (**(code **)(iVar1 + 4))(0,&uStack_60);
          if (iVar1 != 0) {
            bVar4 = bVar4 + 1;
          }
        }
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 0x1a;
      } while (uVar2 < *apuStack_68[0]);
      if (bVar5 < bVar4) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    return uVar2;
  }
  return 0;
}


