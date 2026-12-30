// FUN_0c4861d4 @ 0xc4861d4  (thumb)

void FUN_0c4861d4(int param_1,int param_2,char *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    uVar5 = 0x2cbe01ec;
  }
  else if (param_2 == 0) {
    uVar5 = 0x2cbcd084;
  }
  else if (param_3 == (char *)0x0) {
    uVar5 = 0x2cb47da8;
  }
  else {
    FUN_0c130d20(6,0x2cba6880,0x2cba4d94,0x2cd23b78);
    piRam201117a8 = (int *)func_0x0c4c7a40(0x18);
    if (piRam201117a8 == (int *)0x0) {
      uVar5 = 0x2cba689c;
    }
    else {
      func_0x0c4c9520(piRam201117a8,0,0x18);
      cRam201117a5 = *param_3;
      piVar2 = (int *)FUN_0c485e10();
      piVar1 = piRam201117a8;
      if (piVar2 == (int *)0x0) {
        uVar5 = 0x2cba5fd8;
      }
      else {
        *piRam201117a8 = param_1;
        piVar1[1] = param_2;
        func_0x0c4c91b0(param_2,0x10);
        if (cRam201117a5 == '\x01') {
          uVar5 = FUN_0c125c38(0x2cba68a4);
          uVar6 = 0xc - *(byte *)*piVar2 / 5 & 0xff;
        }
        else if (cRam201117a5 == '\x02') {
          uVar5 = FUN_0c125c38(0x2cba68bc);
          uVar6 = 0xc - *(byte *)(*piVar2 + 1) / 5 & 0xff;
        }
        else {
          uVar6 = 0;
          uVar5 = 0;
        }
        iVar3 = FUN_0c40a6c4(param_2,uVar5,1,0,0);
        if (iVar3 == 0) {
          uVar5 = 0x2cb32824;
        }
        else {
          func_0x0c4c9188(iVar3,1,0,0);
          piRam201117a8[2] = iVar3;
          iVar3 = FUN_0c9a7834(param_2);
          if (iVar3 == 0) {
            uVar5 = 0x2cba68d4;
          }
          else {
            func_0x0c4c8420(iVar3,0x7d);
            uVar5 = Keyboard(0x2010d1e0);
            func_0x0c4c8e78(iVar3,uVar5,0);
            FUN_0c9a7a08(iVar3,3);
            FUN_0c9a7a80(iVar3,0x3c,5,0xfffffffb);
            FUN_0c9a7cb8(iVar3,uVar6);
            func_0x0c4c9188(iVar3,2,0,0x7b);
            func_0x0c4c83f0(iVar3,&UNK_0c54616d,0xc,0);
            piRam201117a8[3] = iVar3;
            uRam201117a4 = 0;
            iVar4 = func_0x0c4c8d58(param_2,0);
            if (iVar4 == 0) {
              uVar5 = 0x2cba68e0;
            }
            else {
              func_0x0c4c7fa0(iVar4,0x2cba4f98);
              func_0x0c4c8ef0(iVar4,iVar3,2,0,0xfffffffc);
              iVar4 = func_0x0c4c8d58(param_2,0);
              if (iVar4 == 0) {
                uVar5 = 0x2cba68ec;
              }
              else {
                func_0x0c4c7fa0(iVar4,0x2cba4fbc);
                func_0x0c4c8ef0(iVar4,iVar3,5,0,4);
                iVar3 = func_0x0c4c8f30(param_2);
                if (iVar3 == 0) {
                  uVar5 = 0x2cba68f8;
                }
                else {
                  FUN_0c3ff898(iVar3,0x2010ce5c,0xff,0);
                  uVar5 = FUN_0c125c38(0x2cba6904);
                  func_0x0c4c9490(iVar3,uVar5);
                  func_0x0c4c8a70(iVar3,0xffffff,0);
                  func_0x0c4c9188(iVar3,2,0,0x44);
                  piRam201117a8[4] = iVar3;
                  iVar3 = FUN_0c483614(param_2,0x2cb98ecc);
                  if (iVar3 != 0) {
                    func_0x0c4c8628(iVar3,0xa0,0x58);
                    func_0x0c4c9188(iVar3,5,0,0xfffffffc);
                    uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
                    uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
                    func_0x0c4c8cb8(iVar3,uStack_24,0);
                    func_0x0c4c83f0(iVar3,&UNK_0c5460cd,7,0);
                    return;
                  }
                  uVar5 = 0x2cba6470;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23b78,uVar5);
  return;
}


