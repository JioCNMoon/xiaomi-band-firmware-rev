//  @ 0xc188d24  (thumb)

void FUN_0c188d24(int param_1,undefined4 param_2,uint param_3,int param_4,char param_5,
                 undefined1 param_6)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    iVar2 = func_0x0c44100a(param_2,0);
    if (iVar2 == 0) {
      func_0x0c06b0e8(4,0x2c67125e,0x2c6711f4,param_2,param_3);
    }
    else {
      uVar3 = func_0x0c440fd6(param_2);
      uVar1 = (undefined1)param_3;
      if (uVar3 < 0x30) {
        iVar2 = param_1 + (uVar3 * 8 + (param_3 >> 5)) * 4;
        *(uint *)(iVar2 + 0x6c) = *(uint *)(iVar2 + 0x6c) | 1 << (param_3 & 0x1f);
        *(undefined1 *)(param_1 + 0x67) = uVar1;
        *(undefined4 *)(param_1 + 0x68) = param_2;
        if ((*(byte *)(param_1 + 0x65) == 0) || (param_3 < *(byte *)(param_1 + 0x65))) {
          *(undefined1 *)(param_1 + 0x65) = uVar1;
        }
        if ((*(byte *)(param_1 + 0x66) == 0) || (*(byte *)(param_1 + 0x66) < param_3)) {
          *(undefined1 *)(param_1 + 0x66) = uVar1;
        }
        *(undefined1 *)(param_1 + 0x5d) = 1;
        if (param_5 == '\0') {
          *(undefined1 *)(param_1 + 0xe) = 1;
        }
        else {
          func_0x0c47d7b8(param_1);
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c671274,0x2c6711f4,uVar3);
      }
      uVar3 = func_0x0c440fa2(param_2);
      if (uVar3 < 0x30) {
        iVar2 = param_1 + (uVar3 * 8 + (param_3 >> 5)) * 4;
        *(uint *)(iVar2 + 0x7cc) = *(uint *)(iVar2 + 0x7cc) | 1 << (param_3 & 0x1f);
        *(undefined1 *)(param_1 + 0x7c7) = uVar1;
        *(undefined4 *)(param_1 + 0x7c8) = param_2;
        if ((*(byte *)(param_1 + 0x7c5) == 0) || (param_3 < *(byte *)(param_1 + 0x7c5))) {
          *(undefined1 *)(param_1 + 0x7c5) = uVar1;
        }
        if ((*(byte *)(param_1 + 0x7c6) == 0) || (*(byte *)(param_1 + 0x7c6) < param_3)) {
          *(undefined1 *)(param_1 + 0x7c6) = uVar1;
        }
        *(undefined1 *)(param_1 + 0x7bd) = 1;
        if (param_5 == '\0') {
          *(undefined1 *)(param_1 + 0xe) = 1;
        }
        else {
          func_0x0c47d7b8(param_1,0x51);
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c671274,0x2c6711f4,uVar3);
      }
      if (param_4 != 0) {
        iVar2 = func_0x0c44997c(param_3);
        if ((iVar2 != 6) && (iVar2 != 0)) {
          switch(iVar2) {
          case 1:
            *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + 1;
            break;
          case 2:
            *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
            break;
          case 3:
            *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
            break;
          case 4:
            *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
            break;
          default:
            *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 1;
          }
          *(undefined1 *)(param_1 + 0x3d) = 1;
          func_0x0c06b0e8(3,0x2c67128d,0x2c671285,iVar2,*(undefined2 *)(param_1 + 0x46),
                          *(undefined2 *)(param_1 + 0x44),*(undefined2 *)(param_1 + 0x42),
                          *(undefined2 *)(param_1 + 0x40),*(undefined2 *)(param_1 + 0x3e));
        }
        if (param_5 == '\0') {
          *(undefined1 *)(param_1 + 0xe) = 1;
        }
        else {
          func_0x0c06b0e8(3,0x2c6712e3,0x2c671285);
          func_0x0c47d7b8(param_1,2);
        }
      }
      iVar2 = FUN_0c1874a6(param_1,param_4);
      if (iVar2 != 0) {
        FUN_0c187b10(param_1,param_5,param_6);
      }
    }
  }
  return;
}


