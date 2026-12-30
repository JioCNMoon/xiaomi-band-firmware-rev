// FUN_0c99a354 @ 0xc99a354  (thumb)

void FUN_0c99a354(int param_1,undefined4 param_2,int param_3)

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
  
  if (*(int *)(param_1 + 0xd4) < 1) {
    FUN_0c999204();
  }
  uVar1 = (**(code **)(param_1 + 0x60))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
  pbVar2 = (byte *)func_0x0ca00c98(param_1 + 0x88);
  do {
    if (pbVar2 == (byte *)0x0) {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_40 = 0;
      uStack_2c = 0;
      uVar3 = (**(code **)(param_1 + 100))(param_1,param_2,*(undefined4 *)(param_1 + 0x5c));
      func_0x0ca00dc0();
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar1);
      uStack_34 = uVar3;
      uStack_3c = func_0x0ca00438(uVar3);
      uStack_38 = func_0x0ca009b8(uVar3);
      uVar3 = uStack_34;
      uStack_30 = CONCAT22(uStack_30._2_2_,0x100);
      uStack_2c = uStack_2c & 0xfffffffc | 3;
      func_0x0ca00618(uStack_34,0,0);
      func_0x0ca005b0(uVar3,0,0);
      uVar3 = uStack_34;
      func_0x0ca002d0(uStack_34,&UNK_0ca59199,1,0);
      func_0x0ca002d0(uVar3,&UNK_0ca59199,2,0);
      func_0x0ca002d0(uVar3,&UNK_0ca59199,3,0);
      func_0x0ca002d0(uVar3,&UNK_0ca59199,8,0);
LAB_0c99a43a:
      if (param_3 == 0) {
        iVar4 = func_0x0ca008e0();
        if (iVar4 == 0) {
          return;
        }
        func_0x0ca00ec0(iVar4,&uStack_40,0x18);
        func_0x0ca00ec0(iVar4 + 0x18,*(undefined4 *)(param_1 + 0xbc),
                        (uint)*(ushort *)(param_1 + 0xc0) * 0x18);
        func_0x0ca008d0(*(undefined4 *)(param_1 + 0xbc));
        uVar8 = *(short *)(param_1 + 0xc0) + 1;
        *(int *)(param_1 + 0xbc) = iVar4;
        *(ushort *)(param_1 + 0xc0) = uVar8;
        if ((int)*(char *)(param_1 + 0xf8) < (int)(uVar8 - 1)) {
          *(char *)(param_1 + 0xf8) = *(char *)(param_1 + 0xf8) + '\x01';
        }
        else {
          FUN_0c130d20(3,0x2ccab228,0x2ccab1e8,0x2cdba240);
        }
        uVar3 = uStack_34;
        func_0x0ca008a0();
        iVar4 = func_0x0ca009a0();
        uVar5 = func_0x0ca002b8(uVar3);
        iVar6 = func_0x0ca00e08(uVar5,0,0x10);
        iVar7 = func_0x0ca00e08(uVar5,0,0x12);
        func_0x0ca003e0(uVar3,-iVar7,iVar4 * -2 - iVar6);
      }
      else {
        iVar4 = func_0x0ca00f98(*(undefined4 *)(param_1 + 0xbc),
                                (*(ushort *)(param_1 + 0xc0) + 1) * 0x18);
        if (iVar4 == 0) {
          return;
        }
        func_0x0ca00ec0(iVar4 + (uint)*(ushort *)(param_1 + 0xc0) * 0x18,&uStack_40,0x18);
        uVar3 = uStack_34;
        *(int *)(param_1 + 0xbc) = iVar4;
        *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + 1;
        func_0x0ca008a0();
        iVar4 = func_0x0ca009a0();
        uVar5 = func_0x0ca002b8(uVar3);
        iVar6 = func_0x0ca00e08(uVar5,0,0x10);
        iVar7 = func_0x0ca00e08(uVar5,0,0x12);
        func_0x0ca003e0(uVar3,-iVar7,iVar4 * 2 - iVar6);
      }
      if ((int)(uStack_2c << 0x1f) < 0) {
        func_0x0ca000c0();
        return;
      }
      func_0x0ca00540(uStack_34,1);
      func_0x0ca00b20(uStack_34);
      return;
    }
    if ((*pbVar2 == uVar1) && (*(int *)(pbVar2 + 0xc) != 0)) {
      func_0x0ca00648(param_1 + 0x88,pbVar2);
      uStack_40 = *(undefined4 *)pbVar2;
      uStack_3c = *(undefined4 *)(pbVar2 + 4);
      uStack_38 = *(undefined4 *)(pbVar2 + 8);
      uStack_34 = *(undefined4 *)(pbVar2 + 0xc);
      uStack_30 = *(undefined4 *)(pbVar2 + 0x10);
      uStack_2c = *(uint *)(pbVar2 + 0x14);
      func_0x0ca008d0(pbVar2);
      FUN_0c999004(uStack_34,param_1);
      (**(code **)(param_1 + 0x68))(param_1,uStack_34,param_2,*(undefined4 *)(param_1 + 0x5c));
      uStack_2c = uStack_2c & 0xfffffffc | 3;
      goto LAB_0c99a43a;
    }
    pbVar2 = (byte *)func_0x0ca00fb8();
  } while( true );
}


