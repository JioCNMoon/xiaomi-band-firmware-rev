// FUN_0c5d4278 @ 0xc5d4278  (thumb)

void FUN_0c5d4278(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_2 == 0x2cd80e48) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_4 + 8);
  }
  else {
    if (param_2 == 0x2cdbc23c) {
      uVar3 = FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000000,0);
      FUN_0cb13374(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),(int)uVar3,
                   (int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x2c),param_4[8],
                   *(undefined1 *)(param_1 + 0x31),*(undefined1 *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return;
    }
    if (param_2 == 0x2ce0a7e0) {
      if (param_4[8] == '\x04') {
        iVar1 = *(int *)(param_1 + 0x28);
        FUN_0c561638(2,0x2cd11a24,0x2cd11acc,(int)cRam2ce47c6a,0x2cd11a24);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x38) = 0;
          *(undefined4 *)(iVar1 + 0x3c) = 0;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined4 *)(iVar1 + 0x2c) = 0;
          *(undefined4 *)(iVar1 + 0x230) = 0;
          *(undefined4 *)(iVar1 + 0x234) = 0;
          *(undefined4 *)(iVar1 + 0x238) = 0;
          *(undefined4 *)(iVar1 + 0x23c) = 0;
          *(undefined4 *)(iVar1 + 0x248) = 0;
          *(undefined4 *)(iVar1 + 0x24c) = 0;
          *(undefined4 *)(iVar1 + 600) = 0;
          *(undefined4 *)(iVar1 + 0x25c) = 0;
          *(undefined4 *)(iVar1 + 0x240) = 0xffffffff;
          *(undefined4 *)(iVar1 + 0x228) = 0xbf800000;
          *(undefined4 *)(iVar1 + 0x40) = 0;
          *(undefined4 *)(iVar1 + 0x224) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined2 *)(iVar1 + 0x24) = 0;
          *(undefined4 *)(iVar1 + 0x30) = 0;
          *(undefined2 *)(iVar1 + 0x22c) = 0;
          *(undefined1 *)(iVar1 + 0x22e) = 0;
          *(undefined4 *)(iVar1 + 0x250) = 0;
        }
        return;
      }
    }
    else if (param_2 == 0x2cdbc2ec) {
      if (param_4[0xd] == '\x03') {
        iVar1 = *(int *)(param_1 + 0x28);
        iVar2 = (int)cRam2ce47c6a;
        FUN_0c561638(2,0x2cd11a24,0x2cd11abc,iVar2,0x2cd11a24);
        if (iVar1 != 0) {
          FUN_0c561638(2,0x2cd11a24,0x2cd11acc,iVar2,0x2cd11a24);
          *(undefined4 *)(iVar1 + 0x38) = 0;
          *(undefined4 *)(iVar1 + 0x3c) = 0;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined4 *)(iVar1 + 0x2c) = 0;
          *(undefined4 *)(iVar1 + 0x230) = 0;
          *(undefined4 *)(iVar1 + 0x234) = 0;
          *(undefined4 *)(iVar1 + 0x238) = 0;
          *(undefined4 *)(iVar1 + 0x23c) = 0;
          *(undefined4 *)(iVar1 + 0x248) = 0;
          *(undefined4 *)(iVar1 + 0x24c) = 0;
          *(undefined4 *)(iVar1 + 600) = 0;
          *(undefined4 *)(iVar1 + 0x25c) = 0;
          *(undefined4 *)(iVar1 + 0x240) = 0xffffffff;
          *(undefined4 *)(iVar1 + 0x228) = 0xbf800000;
          *(undefined4 *)(iVar1 + 0x40) = 0;
          *(undefined4 *)(iVar1 + 0x224) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined2 *)(iVar1 + 0x24) = 0;
          *(undefined4 *)(iVar1 + 0x30) = 0;
          *(undefined2 *)(iVar1 + 0x22c) = 0;
          *(undefined1 *)(iVar1 + 0x22e) = 0;
          *(undefined4 *)(iVar1 + 0x250) = 0;
        }
        return;
      }
    }
    else {
      if (param_2 != 0x2ce0a778) {
        if (param_2 == 0x2cd80e50) {
          *(char *)(param_1 + 0x31) = param_4[8];
        }
        return;
      }
      if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x30) = 1;
      }
      else if (*param_4 == '\x05') {
        *(undefined1 *)(param_1 + 0x30) = 0;
      }
    }
  }
  return;
}


