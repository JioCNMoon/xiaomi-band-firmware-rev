// test_server_opened_callback @ 0xc211174  (thumb)

void test_server_opened_callback(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int in_stack_00000100;
  
  if (in_stack_00000100 == 0) {
    func_0x0c06b0e8(3,0x2c697eda,0x2c697ecc,0x2c6995ab);
  }
  else {
    iVar1 = func_0x0c1f08c0(in_stack_00000100);
    iVar2 = func_0x0c1c075e();
    if (iVar2 == 0) {
      uVar3 = func_0x0c1deba0(iVar1);
      uVar4 = func_0x0c1debbc(iVar1);
      uVar5 = func_0x0c1debbc(iVar1);
      uVar6 = func_0x0c20f6e8(iVar1,0x2c697a2d);
      uVar7 = func_0x0c20f6e8(iVar1,0x2c697a53);
      func_0x0c1e17d8(uVar3,0x2c697a09);
      func_0x0c1efff6(uVar3);
      func_0x0c1c1158(uVar3,&UNK_0c28ebb5,0x23,0);
      func_0x0c1b913a(uVar4,0xb2);
      func_0x0c1e44d8(uVar4,3);
      func_0x0c1c308a(uVar4,1,0);
      func_0x0c2eee14(uVar4,0x200c9098,0xff,0);
      func_0x0c1c303a(uVar4,0xff277af7,0);
      uVar3 = func_0x0c0645e0(0x2c69767f);
      func_0x0c1e3e08(uVar4,uVar3);
      func_0x0c1bafe2(uVar4,1,0x1c,0x10);
      func_0x0c2eee14(uVar5,0x200cab94,0xff,0);
      func_0x0c1e4450(uVar5,0x2c698dc6,0,0,0);
      uVar3 = func_0x0c1c13a8();
      func_0x0c1c303a(uVar5,uVar3,0);
      func_0x0c1bafe2(uVar5,2,0,0x2d);
      func_0x0c06b0e8(6,0x2c697ef0,0x2c697ecc,0x2c6995ab);
      func_0x0c1bafe2(uVar6,5,0,0xfffffff1);
      func_0x0c1bafe2(uVar7,4,0x16,0xfffffff1);
      func_0x0c1bba44(uVar7,1);
      func_0x0c1c1158(uVar6,&UNK_0c296865,7,iVar1);
      func_0x0c1c1158(uVar7,&UNK_0c2910fd,7,iVar1);
    }
    if (iRam200cabf8 == 0) {
      iRam200cabf8 = func_0x0c1da288(&UNK_0c296759,10,iVar1);
    }
    *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
    func_0x0c1d86bc();
    if (iVar1 != 0) {
      uVar3 = func_0x0c1c073c(iVar1,1);
      uVar4 = func_0x0c1c073c(iVar1,2);
      uVar5 = func_0x0c1c073c(iVar1,3);
      uVar6 = func_0x0c1c073c(iVar1,4);
      uVar7 = func_0x0c0645e0(0x2c69767f);
      func_0x0c1e3e08(uVar3,uVar7);
      func_0x0c06b0e8(6,0x2c648194,0x2c697f1e,0x2c6990b9);
      if (cRam200b9718 == '\0') {
        func_0x0c06b0e8(6,0x2c697f4d,0x2c697f35,0x2c6990b9);
        func_0x0c1bba44(uVar6,1);
        func_0x0c1bbaba(uVar5,1);
        func_0x0c3bda96(uVar5,0x2c697a2d);
        func_0x0c1bafe2(uVar5,5,0,0xfffffff1);
        func_0x0c1e4450(uVar4,0x2c698dc6,0,0,0);
        uVar3 = extraout_r1;
      }
      else {
        func_0x0c06b0e8(6,0x2c697f6e,0x2c697f35,0x2c6990b9);
        func_0x0c1bbaba(uVar6,1);
        func_0x0c1bbaba(uVar5,1);
        func_0x0c1bafe2(uVar6,4,0x16,0xfffffff1);
        func_0x0c1bafe2(uVar5,6,0xffffffea,0xfffffff1);
        if (cRam200b9718 == '\x01') {
          func_0x0c3bda96(uVar5,0x2c697a77);
          *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
          func_0x0c1d86bc();
          uVar3 = extraout_r1_00;
        }
        else {
          func_0x0c3bda96(uVar5,0x2c697a2d);
          uVar3 = extraout_r1_01;
        }
      }
      func_0x0c473f98(uVar4,uVar3,uRam200ba070,uRam200ba074,uRam200ba078);
    }
    func_0x0c1f0008(iVar1);
  }
  return;
}


