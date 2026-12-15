// FUN_0c569df8 @ 0xc569df8  (thumb)

void FUN_0c569df8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_4;
  
  if (*(char *)(param_2 + 0xd) == '\x01') {
    if (*(char *)(param_2 + 0xc) == '\x01') {
      uVar3 = *(uint *)(param_1 + 0x120);
      uStack_20 = uVar3 | 2;
      *(uint *)(param_1 + 0x120) = uStack_20;
      FUN_0ca4ef40(6,0,0x2cc312c4,0x2cc3113c);
      if (uVar3 == 0) {
        uStack_20 = uVar3;
        FUN_0c54f0a8(param_1,0x2cd80e48,0,0);
        uVar2 = 0x2cc31470;
LAB_0c569e54:
        uStack_4 = 0x2cc3113c;
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          puStack_24 = &uStack_4;
          FUN_0c9fbb04(6,0,uVar2,&puStack_24);
        }
        return;
      }
    }
    else if (*(char *)(param_2 + 0xc) == '\0') {
      uStack_20 = *(uint *)(param_1 + 0x11c);
      uStack_1c = *(uint *)(param_1 + 0x120) & 0xfffffffd;
      *(uint *)(param_1 + 0x120) = uStack_1c;
      FUN_0ca4ef40(6,0,0x2cc312e4,0x2cc3113c);
      *(undefined4 *)(param_1 + 0x11c) = 0;
      if (*(int *)(param_1 + 0x120) == 0) {
        FUN_0c54f0fc(param_1,0x2cd80e48,0,0);
        uVar2 = 0x2cc31480;
        *(undefined1 *)(param_1 + 300) = 0;
        goto LAB_0c569e54;
      }
    }
  }
  return;
}


