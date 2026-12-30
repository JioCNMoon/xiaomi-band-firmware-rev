// FUN_0c55b230 @ 0xc55b230  (thumb)

void FUN_0c55b230(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_60 [64];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97314,0x2cb8629c,0x2cd36c14);
  }
  else {
    if (param_4 == 0) {
      FUN_0c130d20(3,0x2cbd5d98,0x2cb8629c,0x2cd36c14);
      return;
    }
    iVar1 = FUN_0c555b40((iRam2011cc2c + -1) - param_3 & 0xff);
    if (iVar1 != 0) {
      FUN_0c555c70(iVar1,auStack_60,0x40);
      iVar2 = func_0x0c4c86e0(param_1,0);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cbd617c,0x2cbd4ddc,0x2cd36c14);
      }
      else {
        func_0x0c4c8bf8(iVar2,0);
        func_0x0c4c8da0(iVar2,0xff,0);
        func_0x0c4c8830(iVar2,1,0);
        func_0x0c4c9188(iVar2,1,0xc,0x10);
        func_0x0c4c9490(iVar2,iVar1 + 0x40);
        iVar3 = func_0x0c4c86e0(param_1,1);
        if (iVar3 == 0) {
          FUN_0c130d20(6,0x2cbd619c,0x2cbd4ddc,0x2cd36c14);
        }
        else {
          func_0x0c4c8ef0(iVar3,iVar2,10,0,0x85);
          func_0x0c4c9490(iVar3,auStack_60);
          func_0x0c4c9570(param_2,&UNK_0c619bf9);
          func_0x0c4c83f0(param_2,&UNK_0c619bf9,7,iVar1);
          iVar4 = FUN_0c558080();
          if (iVar4 != 0) {
            func_0x0c4c8090(iVar2);
            iVar4 = func_0x0c4c79b0(iVar2);
            if (iVar4 < 0x61) {
              func_0x0c4c8ef0(iVar3,iVar2,10,0,0x85);
            }
            else {
              func_0x0c4c8ef0(iVar3,iVar2,10,0,0xb0);
            }
            iVar2 = func_0x0c4c86e0(param_1,0xffffffff);
            if (iVar2 == 0) {
              FUN_0c130d20(3,0x2cbd61b8,0x2cb8629c,0x2cd36c14);
            }
            else {
              iVar3 = func_0x0c4c86e0(iVar2,0);
              if (iVar3 == 0) {
                FUN_0c130d20(3,0x2cbd61d8,0x2cb8629c,0x2cd36c14);
              }
              else {
                iVar4 = func_0x0c4c86e0(iVar3,0);
                if (iVar4 == 0) {
                  FUN_0c130d20(6,0x2cbd61f0,0x2cbd4ddc,0x2cd36c14);
                }
                else {
                  iVar5 = FUN_0c555b94(iVar1);
                  if (iVar5 == 0) {
                    uVar7 = 0x2cbd5e04;
                  }
                  else if (iVar5 == 1) {
                    uVar7 = 0x2cbd5e2c;
                  }
                  else {
                    uVar7 = 0;
                  }
                  uVar6 = func_0x0c4c86e0(iVar4,0);
                  func_0x0c4c7fa0(uVar6,uVar7);
                  func_0x0c4c9570(iVar3,&UNK_0c61accd);
                  func_0x0c4c9570(iVar2,&UNK_0c61accd);
                  func_0x0c4c83f0(iVar3,&UNK_0c61accd,7,iVar1);
                  func_0x0c4c83f0(iVar2,&UNK_0c61accd,7,iVar1);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


