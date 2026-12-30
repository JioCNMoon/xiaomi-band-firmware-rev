// FUN_0c300760 @ 0xc300760  (thumb)

void FUN_0c300760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (cRam20104730 != '\0') {
    iVar2 = iRam20104740;
    if (iRam20104740 != 0x2010473c) {
      do {
        if (param_1 == *(int *)(iVar2 + 0xc)) {
          if (param_2 < 0) {
            iVar1 = FUN_0c3042a4(3);
            if (iVar1 != 0) {
              FUN_0c130d20(3,0x2cb56818,0x2ccfff48,param_2);
            }
            uVar4 = ((int)*(short *)(iVar2 + 0x2c) & 0x1fU) << 2 | *(byte *)(iVar2 + 0x24) + 1;
            uVar5 = -param_2 & 0xffffU | 0x90000;
            RegExp(0x39480448,3,2,uVar5,uVar4,3);
            YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,3,0x2cb56884,2,0x2cc8c688,uVar5,
                            0x2cca6c9c,uVar4);
            FUN_0c3006b0(iVar2);
            return;
          }
          if (param_1 != 0) {
            FUN_0c300614(iVar2);
            iVar1 = FUN_0c3042a4(7);
            if (iVar1 != 0) {
              FUN_0c130d20(7,0x2cb568b4,0x2ccfff48,*(undefined2 *)(iVar2 + 0x30),
                           *(undefined1 *)(iVar2 + 0x71));
            }
            if (*(char *)(iVar2 + 0x71) != '\x03') {
              *(undefined1 *)(iVar2 + 0x71) = 0;
              iVar1 = FUN_0c2e9a74(*(undefined4 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0x4a),
                                   &UNK_0c3c0f19,&UNK_0c3c0fb1);
              if (iVar1 == 0) {
                return;
              }
              iVar3 = FUN_0c3042a4(3);
              if (iVar3 != 0) {
                FUN_0c130d20(3,0x2cb568ec,0x2ccfff48);
              }
              uVar5 = (*(ushort *)(iVar2 + 0x2c) & 0x1f) << 2 | *(byte *)(iVar2 + 0x24) + 1;
              uVar4 = -iVar1 & 0xffffU | 0x90000;
              RegExp(0x39480448,3,3,uVar4,uVar5,3);
              YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,3,0x2cb56884,3,0x2cc8c688,uVar4,
                              0x2cca6c9c,uVar5);
            }
            FUN_0c3006b0(iVar2);
            return;
          }
          goto LAB_0c3007d6;
        }
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != 0x2010473c);
    }
    iVar2 = FUN_0c3042a4(4);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb5683c,param_1);
    }
  }
  if (param_2 < 0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb56818,0x2ccfff48,param_2);
    }
    uVar4 = -param_2 & 0xffffU | 0x90000;
    RegExp(0x39480448,3,2,uVar4,0,3);
    YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,3,0x2cb56884,2,0x2cc8c688,uVar4,0x2cca6c9c,0);
  }
  else {
LAB_0c3007d6:
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb5688c,0x2ccfff48);
      return;
    }
  }
  return;
}


