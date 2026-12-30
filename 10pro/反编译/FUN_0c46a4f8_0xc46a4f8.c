// FUN_0c46a4f8 @ 0xc46a4f8  (thumb)

void FUN_0c46a4f8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    uVar10 = 0x2cb88b0c;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x6c);
    if (iVar9 == 0) {
      uVar10 = 0x2cb9e90c;
    }
    else {
      if (param_2 != 0) {
        if (param_2 == 1) {
          FUN_0c9d9860(0x140001);
          for (iVar8 = func_0x0c4c9050(iVar9); iVar8 != 0; iVar8 = func_0x0c4c8810(iVar9,iVar8)) {
            FUN_0c9da0b8(iVar8);
          }
          func_0x0c4c8cd8(iVar9,0);
          func_0x0c4c7aa8(iVar9);
          uRam200d11a8 = 2;
          iRam200d11ac = 0;
          if (iRam20110f18 == 0) {
            uRam200d11a8 = 2;
            iRam200d11ac = 0;
            iRam20110f18 = 0;
            return;
          }
        }
        else if (iRam20110f18 == 0) {
          iRam20110f18 = 0;
          return;
        }
        func_0x0c4c7aa8();
        iRam20110f18 = 0;
        return;
      }
      iVar8 = func_0x0c4c9050(iVar9);
      if (iVar8 != 0) {
        uRam200d11a8 = (uint)(*(byte *)(iVar8 + 7) >> 7);
        iRam200d11ac = param_2;
        if (*(int *)(iVar8 + 0xc) == 0) {
          iRam20110f18 = 0;
        }
        else {
          iVar2 = func_0x0c4c85b0();
          iVar2 = func_0x0c4c7a40(iVar2 + 1);
          if (iVar2 == 0) {
            iRam20110f18 = 0;
            return;
          }
          uVar10 = *(undefined4 *)(iVar8 + 0xc);
          iRam20110f18 = iVar2;
          iVar8 = func_0x0c4c85b0(uVar10);
          func_0x0c4c89d0(iVar2,uVar10,iVar8 + 1);
        }
        iVar8 = func_0x0c4c9050(iVar9);
        if (iVar8 == 0) {
          FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd219e4,0x2cb98ef0);
          return;
        }
        if (*(char *)(iVar8 + 0x52) == '\0') {
          uVar3 = func_0x0c4c8df0();
          if (uVar3 < 2) {
            uStack_44 = *(undefined4 *)(iVar8 + 0x20);
            uVar10 = *(undefined4 *)(iVar8 + 0x10);
            uStack_48 = *(undefined4 *)(iVar8 + 0x14);
          }
          else {
            uStack_48 = FUN_0c125c54(0x2cb9dbd8,0x2cb9dbbc,uVar3);
            uVar10 = FUN_0c125c38(0x2cb9da14);
            FUN_0c130d20(6,0x2cb9e920,0x2cb9d7e0,0x2cd219e4);
            uStack_44 = 0x2cb9c974;
          }
          cVar1 = func_0x0c4c9448(param_1,0,0x27);
          if (cVar1 == '\x01') {
            func_0x0c4c8830(param_1,3,0);
          }
          uVar4 = func_0x0c4c81e0(param_1,0);
          func_0x0c4c83f0(uVar4,&UNK_0c52b1dd,4,iVar9);
          func_0x0c4c83f0(uVar4,&UNK_0c528b65,1,0);
          func_0x0c4c83f0(uVar4,&UNK_0c528b65,8,0);
          uVar5 = FUN_0c988bb4(uVar4);
          uVar6 = func_0x0c4c8f30(uVar4);
          uVar7 = func_0x0c4c8f30(uVar4);
          func_0x0c4c7dc0(0);
          func_0x0c4c7e08(0);
          func_0x0c4c7eb8(uVar4);
          func_0x0c4c8960(uVar4,2);
          func_0x0c4c8628(uVar4,0x122,0x58);
          func_0x0c4c83f8(uVar4,0xf2,0);
          func_0x0c4c8500(uVar4,0x7fff,0);
          func_0x0c4c8cb8(uVar4,0x333333,0);
          func_0x0c4c8770(uVar4,1,0);
          func_0x0c4c7b10(uVar4,0x444444,0);
          func_0x0c4c9188(uVar4,2,0,0x18);
          func_0x0c4c8260(uVar5,1);
          FUN_0c462f94(uVar5,uStack_44);
          iVar9 = Keyboard(0x2010cef8);
          func_0x0c4c8628(uVar6,0xca,*(undefined4 *)(iVar9 + 0xc));
          FUN_0c3ff898(uVar6,0x2010cef8,0xff,0);
          func_0x0c4c8bf8(uVar6,1);
          func_0x0c4c9490(uVar6,uVar10);
          iVar9 = Keyboard(0x2010cee0);
          func_0x0c4c8628(uVar7,0xca,*(undefined4 *)(iVar9 + 0xc));
          FUN_0c3ff898(uVar7,0x2010cee0,0xff,0);
          func_0x0c4c8a70(uVar7,0xaaaaaa,0);
          func_0x0c4c8bf8(uVar7,1);
          if (uVar3 < 2) {
            func_0x0c4c9490(uVar7,uStack_48);
          }
          else {
            func_0x0c4c8d60(uVar7,uStack_48,uVar3);
          }
          if (cVar1 == '\x01') {
            func_0x0c4c9188(uVar5,8,0xffffffec,0);
            func_0x0c4c9188(uVar6,3,0xffffffb8,9);
            func_0x0c4c9188(uVar7,3,0xffffffb8,0x2e);
            func_0x0c4c9160(uVar6,2,0);
            func_0x0c4c9160(uVar7,2,0);
          }
          else {
            func_0x0c4c9188(uVar5,7,0x14,0);
            func_0x0c4c9188(uVar6,1,0x48,9);
            func_0x0c4c9188(uVar7,1,0x48,0x2e);
          }
          func_0x0c4c7e08(1);
          func_0x0c4c7dc0(0,1);
          func_0x0c4c7ab8(uVar4);
          return;
        }
        iVar8 = func_0x0c4c9050(iVar9);
        if (iVar8 == 0) {
          FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd219bc,0x2cb98ef0);
          return;
        }
        uVar10 = func_0x0c4c81e0(param_1,0);
        func_0x0c4c7eb8();
        func_0x0c4c8960(uVar10,2);
        func_0x0c4c83f0(uVar10,&UNK_0c52b1dd,4,iVar9);
        func_0x0c4c83f0(uVar10,&UNK_0c528b65,1,0);
        func_0x0c4c83f0(uVar10,&UNK_0c528b65,8,0);
        func_0x0c4c80e8(uVar10,0x40);
        func_0x0c4c9318(uVar10,0x122,0);
        func_0x0c4c83f8(uVar10,0xf2,0);
        func_0x0c4c8500(uVar10,0x7fff,0);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x330000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,0x3333);
        func_0x0c4c8cb8(uVar10,uStack_2c,0);
        func_0x0c4c8770(uVar10,1,0);
        uStack_30 = CONCAT13(uStack_30._3_1_,0x440000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0x4444);
        func_0x0c4c7b10(uVar10,uStack_30,0);
        func_0x0c4c9188(uVar10,2,0,0x18);
        FUN_0c46fbdc(uVar10,iVar8);
        return;
      }
      uVar10 = 0x2cb98ef0;
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21a04,uVar10);
  return;
}


