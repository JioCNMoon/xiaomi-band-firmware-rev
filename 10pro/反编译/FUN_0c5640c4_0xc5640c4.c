// FUN_0c5640c4 @ 0xc5640c4  (thumb)

void FUN_0c5640c4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam2011ceb0 = 0;
  uRam2011ceb4 = 0;
  uRam2011cec1 = uRam2011cec0;
  uRam2011ce90 = param_2;
  iRam2011ceac = FUN_0c9a7244(param_2);
  if (iRam2011ceac != 0) {
    iRam2011cea8 = FUN_0c9a7244(param_2);
    if (iRam2011cea8 != 0) {
      iRam2011cea0 = FUN_0c9a7244(param_2);
      if (iRam2011cea0 != 0) {
        iRam2011ce9c = FUN_0c9a7244(param_2);
        if (iRam2011ce9c != 0) {
          iRam2011ce98 = FUN_0c9a7244(param_2);
          if (iRam2011ce98 != 0) {
            iRam2011ce94 = FUN_0c9a7244(param_2);
            if (iRam2011ce94 != 0) {
              if (iRam2011ceb8 == 0) {
                iRam2011ceb8 = FUN_0c981450(0x220002,&UNK_0c623fb9,0);
              }
              FUN_0c563928();
              func_0x0c4c8a30(iRam2011ceac);
              FUN_0c9a7288(iRam2011ceac,1);
              uVar1 = func_0x0c4c81e0(iRam2011ceac,0);
              func_0x0c4c7eb8();
              func_0x0c4c8628(uVar1,0x200007d1);
              func_0x0c4c91b0(uVar1,0x10);
              uVar2 = func_0x0c4c8d58(uVar1,0);
              func_0x0c4c7fa0(uVar2,0x2cb97894);
              func_0x0c4c9188(uVar2,2,0);
              uVar3 = func_0x0c4c8f30(uVar1);
              func_0x0c4c8420(uVar3,0x130);
              FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
              func_0x0c4c8a70(uVar3,0xffffff,0);
              uVar4 = FUN_0c125c38(0x2cbd86ac);
              func_0x0c4c9490(uVar3,uVar4);
              func_0x0c4c8830(uVar3,2,0);
              func_0x0c4c8bf8(uVar3,0);
              func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
              uVar2 = func_0x0c4c8f30(uVar1);
              func_0x0c4c8420(uVar2,0x130);
              FUN_0c3ff898(uVar2,0x2010ce2c,0xff,0);
              func_0x0c4c8a70(uVar2,0xe5e5e5,0);
              uVar4 = FUN_0c125c38(0x2cbd86bc);
              func_0x0c4c9490(uVar2,uVar4);
              func_0x0c4c8830(uVar2,2,0);
              func_0x0c4c8bf8(uVar2,0);
              func_0x0c4c8ef0(uVar2,uVar3,0xe,0,4);
              func_0x0c4c8090(uVar1);
              uVar2 = FUN_0c988474(iRam2011ceac);
              func_0x0c4c8628(uVar2,0x144,0x50);
              FUN_0c988510(uVar2,0x222222);
              func_0x0c4c8960(uVar2,2);
              func_0x0c4c83f0(uVar2,&UNK_0c624641,7,0);
              uVar3 = func_0x0c4c8f30(uVar2);
              func_0x0c4c8420(uVar3,0x114);
              func_0x0c4c8830(uVar3,2,0);
              FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
              uVar4 = FUN_0c125c38(0x2cbd86cc);
              func_0x0c4c9490(uVar3,uVar4);
              func_0x0c4c8a70(uVar3,0xffffff,0);
              func_0x0c4c9188(uVar3,9,0);
              iVar5 = func_0x0c4c79b0(uVar1);
              if (iVar5 < 0x174) {
                func_0x0c4c9188(uVar1,2,0,(0x174 - iVar5 >> 1) + 8);
                func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
              }
              else {
                func_0x0c4c9188(uVar1,2,0,8);
                func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x10);
              }
              FUN_0c563a8c();
              getCacheId();
              FUN_0c563c58();
              uVar1 = func_0x0c4c8f30(iRam2011ce98);
              uVar2 = FUN_0c125c38(0x2cbd86dc);
              func_0x0c4c9490(uVar1,uVar2);
              uVar2 = Keyboard(0x2010cf28);
              func_0x0c4c8e78(uVar1,uVar2,0);
              func_0x0c4c9188(uVar1,2,0,0x71);
              func_0x0c4c8420(uVar1,0x144);
              func_0x0c4c8830(uVar1,2,0);
              uVar2 = FUN_0c988474(iRam2011ce98);
              func_0x0c4c8628(uVar2,0x144,0x58);
              uVar3 = FUN_0c125c38(0x2cbd86f0);
              FUN_0c988688(uVar2,uVar3);
              func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
              FUN_0c988510(uVar2,0x222222);
              func_0x0c4c8500(uVar2,0x28,0);
              uVar1 = Keyboard(0x2010cf10);
              func_0x0c4c8e78(uVar2,uVar1,0);
              func_0x0c4c83f0(uVar2,&UNK_0c62464d,7,0);
              func_0x0c4c8a30(iRam2011ce94);
              FUN_0c9a7288(iRam2011ce94,1);
              uVar1 = func_0x0c4c81e0(iRam2011ce94,0);
              func_0x0c4c7eb8();
              func_0x0c4c8628(uVar1,0x200007d1);
              func_0x0c4c91b0(uVar1,0x10);
              uVar2 = func_0x0c4c8d58(uVar1,0);
              func_0x0c4c7fa0(uVar2,0x2cb974dc);
              func_0x0c4c9188(uVar2,2,0);
              uVar3 = func_0x0c4c8f30(uVar1);
              func_0x0c4c8420(uVar3,0x144);
              FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
              func_0x0c4c8a70(uVar3,0xffffff,0);
              uVar4 = FUN_0c125c38(0x2cbd86f8);
              func_0x0c4c9490(uVar3,uVar4);
              func_0x0c4c8830(uVar3,2,0);
              func_0x0c4c8bf8(uVar3,0);
              func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
              func_0x0c4c8090(uVar1);
              uVar2 = FUN_0c988474(iRam2011ce94);
              func_0x0c4c8628(uVar2,0x144,0x50);
              FUN_0c988510(uVar2,0x222222);
              func_0x0c4c8960(uVar2,2);
              func_0x0c4c83f0(uVar2,&UNK_0c624641,7,0);
              uVar3 = func_0x0c4c8f30(uVar2);
              func_0x0c4c8420(uVar3,0x114);
              func_0x0c4c8830(uVar3,2,0);
              FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
              uVar4 = FUN_0c125c38(0x2cbd86cc);
              func_0x0c4c9490(uVar3,uVar4);
              func_0x0c4c8a70(uVar3,0xffffff,0);
              func_0x0c4c9188(uVar3,9,0);
              iVar5 = func_0x0c4c79b0(uVar1);
              if (iVar5 < 0x174) {
                func_0x0c4c9188(uVar1,2,0,(0x174 - iVar5 >> 1) + 8);
                func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
              }
              else {
                func_0x0c4c9188(uVar1,2,0,8);
                func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x10);
              }
              FUN_0c563e78();
              return;
            }
          }
        }
      }
    }
  }
  FUN_0c563dd0(param_1);
  return;
}


