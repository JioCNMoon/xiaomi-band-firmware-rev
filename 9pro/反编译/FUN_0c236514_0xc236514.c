// FUN_0c236514 @ 0xc236514  (thumb)

void FUN_0c236514(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 0x2c694f94;
  iVar3 = param_1;
  do {
    *(undefined4 *)(iVar3 + 0x18) = 6;
    if (uVar4 == 6) {
      uVar1 = FUN_0c0645e0(0x2c693fed);
      *(undefined4 *)(param_1 + 0xb0) = uVar1;
    }
    else {
      uVar1 = FUN_0c0645e0(*(undefined4 *)(iVar5 + 4));
      *(undefined4 *)(iVar3 + 8) = uVar1;
    }
    *(undefined **)(iVar3 + 0x20) = &UNK_0c2b6639;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 0x14);
    if (iVar2 - 1U < 0x7f) {
      if ((iVar2 >> (uVar4 & 0xff)) << 0x1f < 0) {
LAB_0c23655c:
        *(undefined1 *)(iVar3 + 0x10) = 1;
        *(int *)(iVar3 + 0x14) = 1 << (uVar4 & 0xff);
      }
    }
    else if (uVar4 < 5) goto LAB_0c23655c;
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x1c;
    iVar5 = iVar5 + 4;
    if (uVar4 == 7) {
      return;
    }
  } while( true );
}


