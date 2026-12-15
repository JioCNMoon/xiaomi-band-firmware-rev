// FUN_0c9cd9cc @ 0xc9cd9cc  (thumb)

int FUN_0c9cd9cc(int param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (*(char *)(param_1 * 0x18 + 0x20120600) == '\0') {
    func_0x0cbbadf0(0,0x2ce1470e);
    FUN_0ca3dfe4(0x2ce1d73d,0x792,0x2ce14723);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c9cd89c();
  iVar3 = FUN_0c9cce9c(param_1,param_2);
  if ((((iVar3 == 0) && (iVar3 = FUN_0c9ccec0(param_1,param_3), iVar3 == 0)) &&
      (iVar3 = FUN_0c9ccee4(param_1,param_4,param_6), iVar3 == 0)) && (param_6 != 0)) {
    FUN_0c9cd34c();
    iVar3 = FUN_0c9cd20c(param_1,param_3 & 0x3f | param_2 << 6);
    func_0x0cbbb428(param_1);
    if ((iVar3 == 0) || (iVar3 == 0x11)) {
      FUN_0c9e0f3c();
      uVar7 = param_6;
      if ((0x3f < param_6) && (iVar1 = FUN_0c9ccf14(), iVar1 == 0)) {
        func_0x0cbbafc8(param_1);
        if (param_1 == 1) {
          uVar5 = 0x1c;
        }
        else {
          uVar5 = 0x1b;
        }
        iVar1 = FUN_0c9dab30(uVar5,0);
        if (iVar1 != 0xff) {
          func_0x0cbbb240(param_1,1);
          func_0x0cbbb368(param_1);
          iVar8 = param_1 * 0x1c;
          func_0x0cbbb510(iVar8 + 0x201205b8,0);
          *(undefined4 *)(iVar8 + 0x201205bc) = 0x1010002;
          *(undefined1 *)(iVar8 + 0x201205c0) = 2;
          *(byte *)(iVar8 + 0x201205b9) = *(byte *)(iVar8 + 0x201205b9) & 0xf;
          *(int *)(iVar8 + 0x201205c8) = param_5;
          *(char *)(iVar8 + 0x201205b8) = (char)iVar1;
          *(short *)(iVar8 + 0x201205ba) = (short)(param_6 >> 2);
          *(undefined4 *)(iVar8 + 0x201205cc) = 0;
          *(undefined1 *)(iVar8 + 0x201205c2) = 0;
          *(undefined4 *)(iVar8 + 0x201205c4) = 0;
          *(undefined1 *)(iVar8 + 0x201205c1) = uVar5;
          iVar1 = FUN_0c9da9a8(iVar8 + 0x201205b8);
          if (iVar1 != 0) {
            func_0x0cbbadf0(0,0x2ce146f2,0x2ce1d726);
            FUN_0ca3dfe4(0x2ce1d70f,0x1ed,0x2ce146ec);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          func_0x0cbbb368(param_1);
          func_0x0cbbb120(param_1,4);
          uVar2 = FUN_0c9cce70(param_1,param_2,param_4);
          uVar7 = param_6 & 3;
          param_6 = param_6 & 0xfffffffc;
          func_0x0cbbb428(param_1);
          func_0x0cbbb2e0(param_1,param_6);
          uVar6 = *(uint *)(param_1 * 4 + 0x201205f4);
          if ((uVar6 & 0x20) == 0) {
            if ((int)(uVar6 << 0x1b) < 0) {
              uVar4 = 0x6b;
            }
            else if ((int)(uVar6 << 0x1c) < 0) {
              uVar4 = 0xbb;
            }
            else if ((int)(uVar6 << 0x1d) < 0) {
              uVar4 = 0x3b;
            }
            else if ((int)(uVar6 << 0x1e) < 0) {
              uVar4 = 0xb;
            }
            else {
              uVar4 = 3;
            }
          }
          else {
            uVar4 = 0xeb;
          }
          func_0x0cbbb1d0(param_1,uVar4,uVar2);
          param_5 = param_5 + param_6;
          FUN_0c9ccf3c(param_1);
          func_0x0cbbb368(param_1);
          param_4 = param_4 + param_6;
          func_0x0cbbb120(param_1,1);
        }
      }
      FUN_0c9e0f9c();
      if (uVar7 != 0) {
        iVar1 = FUN_0c9cce70(param_1,param_2,param_4);
        func_0x0cbbb388(param_5,iVar1 + 0x30000000,uVar7);
      }
    }
    return iVar3;
  }
  return iVar3;
}


