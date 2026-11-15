//  @ 0xc2b7c9c  (thumb)

void FUN_0c2b7c9c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint auStack_30 [3];
  
  if (param_1 == 0) {
    uVar8 = 0x2c6af358;
    uVar7 = 0x2c6d5f0b;
LAB_0c2b7cb0:
    uVar9 = 0x2c6d721d;
    uVar3 = 3;
  }
  else {
    if (puRam200cf370 == (undefined4 *)0x0) {
      puRam200cf370 = (undefined4 *)func_0x0c071170(0x60);
      if (puRam200cf370 == (undefined4 *)0x0) {
        uVar8 = 0x2c6d5f55;
        uVar7 = 0x2c6d5f65;
        goto LAB_0c2b7cb0;
      }
      func_0x0c066740(puRam200cf370,0x60);
    }
    if (param_2 == (undefined4 *)0x0) {
      uVar3 = 6;
      uVar9 = 0x2c6d71b7;
      uVar8 = 0x2c6af358;
      uVar7 = 0x2c6d5f85;
    }
    else {
      iVar4 = FUN_0c2af518(param_2[2],0,param_2[3]);
      if (iVar4 != 0) {
        uVar7 = func_0x0c0645e0(0x2c6d29cf);
        uVar7 = func_0x0c2a5720(param_1,0x2c6d5fd4,uVar7);
        FUN_0c2b4a14(uVar7,3,0x2c6d5ff9);
        func_0x0c06b0e8(6,0x2c6d6008,0x2c6af358,0x2c6d71b7,*param_2,param_2[1],param_2[2],param_2[3]
                        ,(int)*(char *)((int)param_2 + 0x13),*(undefined1 *)(param_2 + 4),
                        *(undefined1 *)((int)param_2 + 0x11));
        uVar8 = FUN_0c2b1f7c(uVar7,2,param_2[1]);
        func_0x0c1b913a(uVar8,0x128);
        func_0x0c1bafe2(uVar8,2,0,0x62);
        iVar5 = func_0x0c3c8688(uVar7);
        if (iVar5 == 0) {
          return;
        }
        iVar6 = func_0x0c3cf448(iVar5,0x130,0x66,0,4);
        func_0x0c1bafe2(iVar5,1,0xc,0xb7);
        if (iVar6 == 0) {
          func_0x0c1c2784();
          uVar3 = uVar7;
        }
        else {
          uVar3 = func_0x0c3c86d4(iVar5);
          func_0x0c2f3a00();
          uVar3 = func_0x0c1bf09c(uVar3);
          func_0x0c2f3a00();
          func_0x0c1c2f3a(uVar3,0xff222222,0);
          func_0x0c1baf58(uVar3,0x130,0x66);
          func_0x0c1bbaba(uVar3,0x10);
        }
        uVar3 = FUN_0c2ac7c0(uVar3);
        func_0x0c1baf58(uVar3,0x130,0x66);
        func_0x0c1f0074(uVar3,0);
        func_0x0c1c2efa(uVar3,10,0);
        func_0x0c434f40(uVar3,4);
        func_0x0c43401c(uVar3,4);
        func_0x0c1c1158(uVar3,&UNK_0c333d45,0x16,iVar4);
        iVar5 = func_0x0c2a56ac(uVar7);
        func_0x0c1c30aa(iVar5,0);
        func_0x0c1c309a(iVar5,0);
        func_0x0c1c2f3a(iVar5,0xff222222,0);
        func_0x0c1baf58(iVar5,0x128,0x23);
        func_0x0c1bc8b8(iVar5,uVar8,2,0,0xc5);
        puVar1 = puRam200cf370;
        if (iVar5 != 0) {
          uVar8 = func_0x0c1debbc(iVar5);
          *puVar1 = uVar8;
          uVar3 = *puRam200cf370;
          uVar8 = func_0x0c2f3b20(0x200c9ca4);
          func_0x0c1c305a(uVar3,uVar8,0);
          func_0x0c1c303a(*puRam200cf370,0xff5e5e5e,0);
          func_0x0c1bafe2(*puRam200cf370,4,0);
          func_0x0c1c308a(*puRam200cf370,1,0);
          puVar1 = puRam200cf370;
          uVar8 = func_0x0c1debbc(iVar5);
          puVar2 = puRam200cf370;
          puVar1[1] = uVar8;
          uVar3 = puVar2[1];
          uVar8 = func_0x0c2f3b20(0x200c9ca4);
          func_0x0c1c305a(uVar3,uVar8,0);
          func_0x0c1c303a(puRam200cf370[1],0xff5e5e5e,0);
          func_0x0c1bafe2(puRam200cf370[1],6,0);
          func_0x0c1c308a(puRam200cf370[1],3,0);
          auStack_30[0] = *(char *)((int)param_2 + 0x13) * 900 + param_2[2];
          auStack_30[1] = 0;
          iVar6 = func_0x0c06e718(auStack_30);
          puVar1 = puRam200cf370;
          puRam200cf370[4] = *(undefined4 *)(iVar6 + 8);
          puVar1[3] = *(undefined4 *)(iVar6 + 4);
          func_0x0c1e4450(*puVar1,0x2c6bc2c8);
          func_0x0c06b0e8(6,0x2c6d60ab,0x2c6d6092,0x2c6d7161,puRam200cf370[4],puRam200cf370[3]);
          auStack_30[0] = *(char *)((int)param_2 + 0x13) * 900 + param_2[3];
          auStack_30[1] = 0;
          iVar6 = func_0x0c06e718(auStack_30);
          puVar1 = puRam200cf370;
          uVar3 = *(undefined4 *)(iVar6 + 8);
          puRam200cf370[0xf] = uVar3;
          uVar8 = *(undefined4 *)(iVar6 + 4);
          puVar1[0xe] = uVar8;
          func_0x0c06b0e8(6,0x2c6d60c9,0x2c6d6092,0x2c6d7161,uVar3,uVar8);
          func_0x0c1e4450(puRam200cf370[1],0x2c6bc2c8,puRam200cf370[0xf],puRam200cf370[0xe]);
        }
        auStack_30[0] = auStack_30[0] & 0xff000000;
        func_0x0c46f098(auStack_30,iVar4);
        uVar7 = func_0x0c1bf09c(uVar7);
        func_0x0c1f0074(uVar7,0,0);
        func_0x0c1c2f3a(uVar7,0xff222222,0);
        func_0x0c1baf58(uVar7,0x128,0x27d1);
        func_0x0c1c2faa(uVar7,0,0);
        func_0x0c1c96c0(uVar7,1);
        func_0x0c434f40(uVar7,0x10);
        func_0x0c1bc8b8(uVar7,iVar5,0xd,0,0x10);
        uVar8 = func_0x0c0645e0(0x2c6d68c1);
        func_0x0c473250(uVar7,0xff444aee,0,uVar8,auStack_30[0] >> 0x10 & 0xff);
        uVar8 = func_0x0c0645e0(0x2c6d68de);
        func_0x0c473250(uVar7,0xff3083fc,1,uVar8,auStack_30[0] >> 8 & 0xff);
        if ((cRam200c8ac8 == '\x01') || ((auStack_30[0] & 0xff) != 0)) {
          uVar8 = func_0x0c0645e0(0x2c6d68fc);
          func_0x0c473250(uVar7,0xff47beff,2,uVar8,auStack_30[0] & 0xff);
        }
        if (*(char *)(iVar4 + 0x5a6) != '\0') {
          uVar8 = func_0x0c0645e0(0x2c6d60e6);
          func_0x0c473250(uVar7,0xffff763b,3,uVar8,*(undefined1 *)(iVar4 + 0x5a6));
        }
        func_0x0c06b0e8(6,0x2c6d3551,0x2c6af358,0x2c6d71b7,cRam200c8ac8);
        func_0x0c06b0e8(6,0x2c6d3569,0x2c6af358,0x2c6d71b7,uRam200c8ac9);
        func_0x0c06b0e8(6,0x2c6d60f5,0x2c6af358,0x2c6d71b7,cRam200c9319);
        if (((cRam200c8ac8 == '\x01') || (cRam200c9319 == '\x01')) ||
           (*(char *)(param_2 + 4) != '\0')) {
          func_0x0c4730c0(uVar7,5);
        }
        func_0x0c06b0e8(6,0x2c6d610c,0x2c6af358,0x2c6d71b7,cRam200c9315);
        if (((cRam200c8ac8 != '\x01') && (cRam200c9315 != '\x01')) &&
           (*(char *)((int)param_2 + 0x11) == '\0')) {
          return;
        }
        func_0x0c4730c0(uVar7,4);
        return;
      }
      uVar3 = 4;
      uVar9 = 0x2c6d71b7;
      uVar8 = 0x2c6af358;
      uVar7 = 0x2c6d5fa1;
    }
  }
  func_0x0c06b0e8(uVar3,uVar7,uVar8,uVar9);
  return;
}


