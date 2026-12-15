// FUN_0c886db4 @ 0xc886db4  (thumb)

void FUN_0c886db4(int param_1,undefined4 param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = (**(code **)(param_1 + 0x80))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
  pbVar2 = (byte *)func_0x0c597308(param_1 + 0xa8);
  do {
    if (pbVar2 == (byte *)0x0) {
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_38 = 0;
      uStack_24 = 0;
      uVar3 = (**(code **)(param_1 + 0x84))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
      func_0x0c5974f0();
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)uVar1);
      uStack_2c = uVar3;
      uStack_34 = func_0x0c596de8(uVar3);
      uStack_30 = func_0x0c596fa0(uVar3);
LAB_0c886e28:
      FUN_0c886868(param_1);
      iVar4 = func_0x0c597430(*(undefined4 *)(param_1 + 0xdc),
                              (*(ushort *)(param_1 + 0xe0) + 1) * 0x18);
      if (iVar4 != 0) {
        func_0x0c596958(iVar4 + (uint)*(ushort *)(param_1 + 0xe0) * 0x18,&uStack_38,0x18);
        *(int *)(param_1 + 0xdc) = iVar4;
        *(short *)(param_1 + 0xe0) = *(short *)(param_1 + 0xe0) + 1;
        func_0x0c596038(param_1);
      }
      return;
    }
    if ((*pbVar2 == uVar1) && (*(int *)(pbVar2 + 0xc) != 0)) {
      func_0x0c597188(param_1 + 0xa8,pbVar2);
      uStack_38 = *(undefined4 *)pbVar2;
      uStack_34 = *(undefined4 *)(pbVar2 + 4);
      uStack_30 = *(undefined4 *)(pbVar2 + 8);
      uStack_2c = *(undefined4 *)(pbVar2 + 0xc);
      uStack_28 = *(undefined4 *)(pbVar2 + 0x10);
      uStack_24 = *(undefined4 *)(pbVar2 + 0x14);
      func_0x0c596b38(pbVar2);
      func_0x0c5963f0(uStack_2c,param_1);
      (**(code **)(param_1 + 0x88))(param_1,uStack_2c,param_2,*(undefined4 *)(param_1 + 0x7c));
      goto LAB_0c886e28;
    }
    pbVar2 = (byte *)func_0x0c597628();
  } while( true );
}


