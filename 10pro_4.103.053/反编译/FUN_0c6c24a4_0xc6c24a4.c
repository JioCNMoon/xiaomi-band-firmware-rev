// FUN_0c6c24a4 @ 0xc6c24a4  (thumb)

ushort * FUN_0c6c24a4(void)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = iRam20108e18;
  if (iRam20108e18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1624);
  }
  else {
    puVar4 = *(ushort **)(iRam20108e18 + 0x24);
    if (puVar4 != (ushort *)0x0) {
      func_0x0c596e18(&uStack_54,0,0x34);
      uStack_58 = 3;
      if (*puVar4 != 0) {
        uVar2 = 0;
        puVar3 = puVar4;
        do {
          uStack_54 = *(undefined4 *)(puVar3 + 2);
          uStack_50 = *(undefined4 *)(puVar3 + 4);
          uStack_4c = *(undefined4 *)(puVar3 + 6);
          uStack_48 = *(undefined4 *)(puVar3 + 8);
          uStack_44 = *(undefined4 *)(puVar3 + 10);
          uStack_40 = *(undefined4 *)(puVar3 + 0xc);
          uStack_3c = *(undefined4 *)(puVar3 + 0xe);
          uStack_38 = *(undefined4 *)(puVar3 + 0x10);
          uStack_34 = *(undefined4 *)(puVar3 + 0x12);
          uStack_30 = *(undefined4 *)(puVar3 + 0x14);
          uStack_2c = *(undefined4 *)(puVar3 + 0x16);
          uStack_28 = *(undefined4 *)(puVar3 + 0x18);
          uStack_24 = *(undefined4 *)(puVar3 + 0x1a);
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1674);
          }
          else {
            (**(code **)(*(int *)(iVar1 + 0xc) + 0x68))(*(int *)(iVar1 + 0xc),&uStack_58);
            if (*(int *)(iRam20108e18 + 0x18) != 0) {
              return puVar4 + uVar2 * 0x1a + 2;
            }
          }
          uVar2 = uVar2 + 1;
          puVar3 = puVar3 + 0x1a;
          iVar1 = iRam20108e18;
        } while ((uVar2 & 0xffff) < (uint)*puVar4);
      }
    }
  }
  return (ushort *)0x0;
}


