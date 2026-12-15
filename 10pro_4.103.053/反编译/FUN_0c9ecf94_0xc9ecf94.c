// FUN_0c9ecf94 @ 0xc9ecf94  (thumb)

uint FUN_0c9ecf94(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  
  if (param_3 != 0) {
    uVar2 = 0;
    iVar4 = 0;
    puVar3 = (undefined1 *)(param_2 + -1);
    puVar5 = puVar3 + param_3;
    do {
      while( true ) {
        iVar1 = 0x5f;
        FUN_0ca9dcb8(uVar2 + *(uint *)(param_1 + 8),
                     iVar4 + *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,*(uint *)(param_1 + 8)),
                     0x5f,0,param_4);
        if ((iVar1 + 0x20U & 0xff) == 0x20) break;
        bVar6 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = (char)(iVar1 + 0x20U);
        iVar4 = iVar4 + (uint)bVar6;
        if (puVar3 == puVar5) goto LAB_0c9ecfd6;
      }
      bVar6 = 0xfffffffe < uVar2;
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = 10;
      iVar4 = iVar4 + (uint)bVar6;
    } while (puVar5 != puVar3);
  }
LAB_0c9ecfd6:
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 + param_3;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,param_3);
  return param_3;
}


