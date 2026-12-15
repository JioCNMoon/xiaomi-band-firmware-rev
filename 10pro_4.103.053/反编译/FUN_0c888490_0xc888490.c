// FUN_0c888490 @ 0xc888490  (thumb)

void FUN_0c888490(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (*(int *)(param_1 + 0xf4) < 1) {
    FUN_0c8867f0();
  }
  uVar1 = (**(code **)(param_1 + 0x80))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
  pbVar2 = (byte *)func_0x0c597308(param_1 + 0xa8);
  do {
    if (pbVar2 == (byte *)0x0) {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_40 = 0;
      uStack_2c = 0;
      uVar3 = (**(code **)(param_1 + 0x84))(param_1,param_2,*(undefined4 *)(param_1 + 0x7c));
      func_0x0c5974f0();
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar1);
      uStack_34 = uVar3;
      uStack_3c = func_0x0c596de8(uVar3);
      uStack_38 = func_0x0c596fa0(uVar3);
      uVar3 = uStack_34;
      uStack_30 = CONCAT22(uStack_30._2_2_,0x100);
      uStack_2c = uStack_2c & 0xfffffffc | 3;
      func_0x0c5972b8(uStack_34,0,0);
      func_0x0c596ef0(uVar3,0,0);
      uVar3 = uStack_34;
      func_0x0c595e50(uStack_34,0xc886a19,1,0);
      func_0x0c595e50(uVar3,0xc886a19,2,0);
      func_0x0c595e50(uVar3,0xc886a19,3,0);
      func_0x0c595e50(uVar3,0xc886a19,8,0);
LAB_0c888578:
      if (param_3 == 0) {
        iVar4 = func_0x0c596660();
        if (iVar4 == 0) {
          return;
        }
        func_0x0c596958(iVar4,&uStack_40,0x18);
        func_0x0c596958(iVar4 + 0x18,*(undefined4 *)(param_1 + 0xdc),
                        (uint)*(ushort *)(param_1 + 0xe0) * 0x18);
        func_0x0c596b38(*(undefined4 *)(param_1 + 0xdc));
        uVar8 = *(short *)(param_1 + 0xe0) + 1;
        *(int *)(param_1 + 0xdc) = iVar4;
        *(ushort *)(param_1 + 0xe0) = uVar8;
        if ((int)*(char *)(param_1 + 0x122) < (int)(uVar8 - 1)) {
          *(char *)(param_1 + 0x122) = *(char *)(param_1 + 0x122) + '\x01';
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccc1a80,0x2ccc1a40,0x2cdfa5fc);
        }
        uVar3 = uStack_34;
        func_0x0c5974a8();
        iVar4 = func_0x0c5964c8();
        uVar5 = func_0x0c597298(uVar3);
        iVar6 = func_0x0c596100(uVar5,0,0x10);
        iVar7 = func_0x0c596100(uVar5,0,0x12);
        func_0x0c595e38(uVar3,-iVar7,iVar4 * -2 - iVar6);
      }
      else {
        iVar4 = func_0x0c597430(*(undefined4 *)(param_1 + 0xdc),
                                (*(ushort *)(param_1 + 0xe0) + 1) * 0x18);
        if (iVar4 == 0) {
          return;
        }
        func_0x0c596958(iVar4 + (uint)*(ushort *)(param_1 + 0xe0) * 0x18,&uStack_40,0x18);
        uVar3 = uStack_34;
        *(int *)(param_1 + 0xdc) = iVar4;
        *(short *)(param_1 + 0xe0) = *(short *)(param_1 + 0xe0) + 1;
        func_0x0c5974a8();
        iVar4 = func_0x0c5964c8();
        uVar5 = func_0x0c597298(uVar3);
        iVar6 = func_0x0c596100(uVar5,0,0x10);
        iVar7 = func_0x0c596100(uVar5,0,0x12);
        func_0x0c595e38(uVar3,-iVar7,iVar4 * 2 - iVar6);
      }
      if ((int)(uStack_2c << 0x1f) < 0) {
        func_0x0c596cf0();
        return;
      }
      func_0x0c5964b8(uStack_34,1);
      func_0x0c596038(uStack_34);
      return;
    }
    if ((*pbVar2 == uVar1) && (*(int *)(pbVar2 + 0xc) != 0)) {
      func_0x0c597188(param_1 + 0xa8,pbVar2);
      uStack_40 = *(undefined4 *)pbVar2;
      uStack_3c = *(undefined4 *)(pbVar2 + 4);
      uStack_38 = *(undefined4 *)(pbVar2 + 8);
      uStack_34 = *(undefined4 *)(pbVar2 + 0xc);
      uStack_30 = *(undefined4 *)(pbVar2 + 0x10);
      uStack_2c = *(uint *)(pbVar2 + 0x14);
      func_0x0c596b38(pbVar2);
      FUN_0c8868d8(uStack_34,param_1);
      (**(code **)(param_1 + 0x88))(param_1,uStack_34,param_2,*(undefined4 *)(param_1 + 0x7c));
      uStack_2c = uStack_2c & 0xfffffffc | 3;
      goto LAB_0c888578;
    }
    pbVar2 = (byte *)func_0x0c597628();
  } while( true );
}


