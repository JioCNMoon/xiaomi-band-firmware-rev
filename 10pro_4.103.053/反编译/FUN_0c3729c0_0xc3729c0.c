// FUN_0c3729c0 @ 0xc3729c0  (thumb)

int FUN_0c3729c0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [16];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  
  iVar3 = FUN_0c372438();
  func_0x0c596e18(&uStack_90,0,0x70);
  iVar3 = (**(code **)(iVar3 + 0x8ac))(param_2 + 8,&uStack_90);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_0c36f068(3,2,100);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[3] = uStack_90;
      puVar4[0x14] = uStack_8c;
      puVar4[0x15] = uStack_88;
      puVar4[0x16] = uStack_84;
      puVar1 = &uStack_90;
      puVar2 = puVar4;
      do {
        uVar5 = puVar1[5];
        uVar6 = puVar1[6];
        uVar7 = puVar1[7];
        puVar8 = puVar1 + 8;
        puVar2[4] = puVar1[4];
        puVar2[5] = uVar5;
        puVar2[6] = uVar6;
        puVar2[7] = uVar7;
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar8 != (undefined4 *)auStack_40);
      puVar4[0x17] = uStack_34;
      *(undefined2 *)(puVar4 + 0x18) = uStack_30;
      puVar4[0x1a] = uStack_38;
      puVar4[0x19] = uStack_3c;
      *(undefined1 *)(puVar4 + 0x1b) = auStack_40[0];
      uVar5 = FUN_0c372660();
      FUN_0c36ed18(uVar5,puVar4,param_1);
      FUN_0c36f0a4(puVar4);
      return 0;
    }
    iVar3 = -1;
  }
  return iVar3;
}


