// FUN_0c5aac10 @ 0xc5aac10  (thumb)

undefined4 FUN_0c5aac10(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_4 + 0x14);
  uVar4 = *(int *)(param_4 + 0xa8) + *(int *)(param_4 + 0xa4) + *(int *)(param_4 + 0xa0) +
          *(int *)(param_4 + 0x9c) + *(int *)(param_4 + 0x98);
  if (uVar4 < uVar2) {
    iVar5 = uVar2 - uVar4;
    switch(*(undefined1 *)(param_1 + 0x68)) {
    case 3:
      *(int *)(param_4 + 0xa4) = *(int *)(param_4 + 0xa4) + iVar5;
      param_4 = *(int *)(param_1 + 0xc);
      uVar2 = *(uint *)(param_4 + 0x14);
      break;
    case 4:
      *(int *)(param_4 + 0xa0) = *(int *)(param_4 + 0xa0) + iVar5;
      param_4 = *(int *)(param_1 + 0xc);
      uVar2 = *(uint *)(param_4 + 0x14);
      break;
    case 5:
      *(int *)(param_4 + 0x9c) = *(int *)(param_4 + 0x9c) + iVar5;
      param_4 = *(int *)(param_1 + 0xc);
      uVar2 = *(uint *)(param_4 + 0x14);
      break;
    case 6:
      *(int *)(param_4 + 0x98) = iVar5 + *(int *)(param_4 + 0x98);
      param_4 = *(int *)(param_1 + 0xc);
      uVar2 = *(uint *)(param_4 + 0x14);
      break;
    default:
      *(int *)(param_4 + 0xa8) = iVar5 + *(int *)(param_4 + 0xa8);
      param_4 = *(int *)(param_1 + 0xc);
      uVar2 = *(uint *)(param_4 + 0x14);
    }
  }
  iVar5 = *(int *)(param_4 + 0xb4);
  uVar4 = iVar5 + *(int *)(param_4 + 0xb8) + *(int *)(param_4 + 0xbc) + *(int *)(param_4 + 0xc0);
  if (uVar4 < uVar2) {
    iVar3 = uVar2 - uVar4;
    bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x30);
    if (bVar1 < 0x46) {
      if (bVar1 < 0x32) {
        if (bVar1 < 0x1e) {
          iVar5 = iVar5 + iVar3;
        }
        else {
          iVar3 = iVar3 + *(int *)(param_4 + 0xb8);
        }
        if (0x1d < bVar1) {
          *(int *)(param_4 + 0xb8) = iVar3;
        }
        if (bVar1 < 0x1e) {
          *(int *)(param_4 + 0xb4) = iVar5;
        }
      }
      else {
        *(int *)(param_4 + 0xbc) = *(int *)(param_4 + 0xbc) + iVar3;
      }
    }
    else {
      *(int *)(param_4 + 0xc0) = *(int *)(param_4 + 0xc0) + iVar3;
    }
  }
  return 0;
}


