// FUN_0c724fe4 @ 0xc724fe4  (thumb)

undefined4 FUN_0c724fe4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 == 0) {
    iVar5 = FUN_0c714708(0x2cc29e50);
    if (iVar5 != 0) {
      FUN_0c6427d0(0x2cc29eb8,0x2cd9f02c);
    }
  }
  else {
    if (*(char *)(param_2 + 0xe) == '\0') {
      uVar3 = FUN_0c714708(0x2cc29e50);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc29f48,0x2cd9f02c);
      }
      uVar4 = uRam20139670;
      *(short *)(param_2 + 8) = (short)param_1;
      *(undefined4 *)(param_2 + 0x20) = uVar4;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined1 *)(param_2 + 0xe) = 2;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      *(undefined2 *)(param_2 + 0x13) = 0;
      uVar2 = FUN_0c7245ac(param_1);
      *(undefined2 *)(param_2 + 0xc) = uVar2;
      FUN_0c7253e8(param_2);
      FUN_0c726f40(*(undefined4 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0xe),0,param_2,0,0);
      uVar3 = FUN_0c714708(0x2cc29e50);
    }
    else {
      if (*(char *)(param_2 + 0x14) != '\0') {
        uVar3 = FUN_0c714708(0x2cc29e50);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc29ee0,0x2cd9f02c);
        }
        if (*(char *)(param_2 + 0xe) != '\x04') {
          iVar5 = FUN_0c714708(0x2cc29e50);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc29f04,0x2cd9f010,*(undefined1 *)(param_2 + 10),4,
                         *(undefined1 *)(param_2 + 0xe));
          }
          FUN_0c725450(param_2,8);
          return 1;
        }
        uVar4 = FUN_0c726f40(*(undefined4 *)(param_2 + 0x2c),4,2,param_2,param_3,param_4);
        return uVar4;
      }
      uVar3 = FUN_0c714708(0x2cc29e50);
    }
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc29f74,0x2cd9f02c);
    }
    cVar1 = *(char *)(param_2 + 0xe);
    if ((cVar1 == '\x02') || (cVar1 == '\x05')) {
      uVar4 = FUN_0c726f40(*(undefined4 *)(param_2 + 0x2c),cVar1,3,param_2,param_3,param_4);
      return uVar4;
    }
    iVar5 = FUN_0c714708(0x2cc29e50);
    if (iVar5 != 0) {
      FUN_0c6427d0(0x2cc29f98,0x2cd9eff4,*(undefined1 *)(param_2 + 10),2,5,
                   *(undefined1 *)(param_2 + 0xe));
    }
    FUN_0c7258a0(param_2,8);
  }
  return 1;
}


