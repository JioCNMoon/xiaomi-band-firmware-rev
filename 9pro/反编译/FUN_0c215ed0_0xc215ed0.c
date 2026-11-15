//  @ 0xc215ed0  (thumb)

void FUN_0c215ed0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c06b0e8(6,0x2c698ccf,0x2c697b8a,0x2c699230);
  if (param_2 != 0) {
    piRam200ba2a0 = (int *)func_0x0c071170(0x40);
    if (piRam200ba2a0 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c698ce5,0x2c6923b3,0x2c699230);
    }
    else {
      func_0x0c066740(piRam200ba2a0,0x40);
      if (piRam200ba2a0[6] != 0) {
        func_0x0c1c2784();
        piRam200ba2a0[6] = 0;
      }
      func_0x0c1bbaba(param_2,0x10);
      piVar1 = piRam200ba2a0;
      *piRam200ba2a0 = param_2;
      piVar1[8] = param_1;
      iVar3 = func_0x0c3cbc10(0x2c697b8a);
      piVar2 = piRam200ba2a0;
      piVar1[10] = iVar3;
      if (piVar2[10] == 0) {
        func_0x0c06b0e8(3,0x2c68a9a5,0x2c697b8a,0x2c699230);
      }
      uVar4 = func_0x0c0645e0(0x2c69767f);
      func_0x0c4340b0(param_2,uVar4,0);
      if (((int)(uint)(uRam200ba070 < 0xe10) <= iRam200ba074) &&
         (*(char *)((int)piRam200ba2a0 + 0x39) == '\0')) {
        *(undefined1 *)((int)piRam200ba2a0 + 0x39) = 1;
      }
      piVar1 = piRam200ba2a0;
      iVar3 = func_0x0c3bdbdc(*piRam200ba2a0);
      piVar1[6] = iVar3;
      piVar1 = piRam200ba2a0;
      func_0x0c3bdbf8(piRam200ba2a0[6],0x200a3260);
      func_0x0c3be6bc(piVar1[6],1);
      func_0x0c1c2eea(piRam200ba2a0[6],0);
      func_0x0c1c2efa(piRam200ba2a0[6],0);
      func_0x0c434f40(piRam200ba2a0[6],8);
      func_0x0c1bea14(piRam200ba2a0[6],0xc);
      func_0x0c1baf58(piRam200ba2a0[6],0x148,0xf4);
      func_0x0c1bafe2(piRam200ba2a0[6],2,0,0x8e);
      if (cRam200b9724 == '\0') {
        func_0x0c1bba44(piRam200ba2a0[6],1);
      }
      else {
        func_0x0c3c1ff2(piRam200ba2a0[6]);
      }
      iVar3 = func_0x0c3c83e0(*piRam200ba2a0);
      func_0x0c3c83fc(iVar3,0x2c6983b3);
      func_0x0c3c840e(iVar3,0x150,0x78);
      func_0x0c1c309a(iVar3,0);
      func_0x0c1bafe2(iVar3,5,0);
      piVar1 = piRam200ba2a0;
      piRam200ba2a0[1] = iVar3;
      iVar3 = func_0x0c20ec30(*piVar1,0x2c697ac2,0xff277af7);
      func_0x0c1bafe2(iVar3,5,0,0xfffffffc);
      iVar5 = *piRam200ba2a0;
      piRam200ba2a0[2] = iVar3;
      iVar5 = func_0x0c20ec30(iVar5,0x2c698d14,0xff222222);
      func_0x0c1bafe2(iVar5,4,6,0xfffffffc);
      func_0x0c1bba44(iVar5,1);
      piRam200ba2a0[3] = iVar5;
      if (0x62 < sRam200b9726) {
        func_0x0c3bda96(iVar5,0x2c697c12);
        func_0x0c1bef54(piRam200ba2a0[3],0x80);
      }
      iVar6 = func_0x0c20ec30(*piRam200ba2a0,0x2c689dc0,0xff222222);
      func_0x0c1bafe2(iVar6,4,6,0xfffffffc);
      func_0x0c1bba44(iVar6,1);
      iVar7 = *piRam200ba2a0;
      piRam200ba2a0[5] = iVar6;
      iVar7 = func_0x0c20ec30(iVar7,0x2c6982f6,0xff277af7);
      func_0x0c1bafe2(iVar7,6,0xfffffffa,0xfffffffc);
      func_0x0c1bba44(iVar7,1);
      piRam200ba2a0[4] = iVar7;
      func_0x0c1c1158(iVar3,&UNK_0c2964fd,7,0);
      func_0x0c1c1158(iVar7,&UNK_0c2964fd,7,0);
      func_0x0c1c1158(iVar5,&UNK_0c29091d,7,0);
      func_0x0c1c1158(iVar6,&UNK_0c2964fd,7,0);
      piVar1 = piRam200ba2a0;
      iVar3 = func_0x0c1debbc(*piRam200ba2a0);
      piVar2 = piRam200ba2a0;
      piVar1[7] = iVar3;
      func_0x0c1e44d8(piVar2[7],0);
      iVar3 = piRam200ba2a0[7];
      uVar4 = func_0x0c1c13ec();
      func_0x0c1c303a(iVar3,uVar4,0);
      if (piRam200ba2a0[7] != 0) {
        func_0x0c2eee14(piRam200ba2a0[7],0x200caba4,0xff,0);
      }
      func_0x0c1bafe2(piRam200ba2a0[7],2,0,0xb7);
      func_0x0c434f30(piRam200ba2a0[7],3);
      if (iRam200ba074 < (int)(uint)(uRam200ba070 < 0xe10)) {
        uVar4 = 0x200caba4;
      }
      else {
        uVar4 = 0x200cab9c;
      }
      func_0x0c2eee14(piRam200ba2a0[7],uVar4,0xff,0);
      if ((cRam200b9724 != '\0') && (cRam200b9718 != '\0')) {
        func_0x0c1c303a(piRam200ba2a0[7],0xff277af7,0);
        func_0x0c1bafe2(piRam200ba2a0[7],2,0,0x38);
        func_0x0c1bba44(piRam200ba2a0[7],0x40000);
        func_0x0c1bba44(piRam200ba2a0[7],0x20000);
      }
      if (cRam200b9718 == '\0') {
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
      }
      else if (cRam200b9718 == '\x02') {
        func_0x0c1ba740(&uStack_48,0x200ba070,0x10);
      }
      else {
        iVar3 = func_0x0c0e10b8();
        uStack_48 = (uint)(iVar3 - iRam200b971c) / 1000;
        uStack_40 = (uint)(iVar3 - iRam200b971c) % 1000;
        uStack_44 = 0;
      }
      uStack_38 = uStack_48;
      uStack_34 = uStack_44;
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
      func_0x0c1ba740(0x200ba070,&uStack_38,0x10);
      func_0x0c474014(piRam200ba2a0[7],piRam200ba2a0,uStack_48,uStack_44,uStack_40);
      piVar1 = piRam200ba2a0;
      piRam200ba2a0[0xc] = 5;
      piVar1[0xd] = 0;
      if (piVar1[9] == 0) {
        iVar3 = func_0x0c1da288(&UNK_0c2962d9,10);
        piVar1[9] = iVar3;
      }
      else {
        func_0x0c06b0e8(3,0x2c698d3c,0x2c697b8a,0x2c699230);
      }
      *(undefined1 *)(piRam200ba2a0 + 0xe) = 0;
      FUN_0c21083c();
    }
  }
  return;
}


