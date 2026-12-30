// FUN_0c9c0b18 @ 0xc9c0b18  (thumb)

void FUN_0c9c0b18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x24;
  do {
    for (iVar2 = *(int *)(iVar3 + 4); iVar2 != iVar3; iVar2 = *(int *)(iVar2 + 4)) {
      uVar1 = *(ushort *)(iVar2 + 0x18);
      *(undefined4 *)(iVar2 + 0x20) = 0xff7fffff;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      switch(uVar1 >> 0xc) {
      case 1:
      case 3:
      case 5:
        FUN_0c9c4e44(uVar1,iVar2);
        break;
      case 2:
        FUN_0c9c4b9c(uVar1,iVar2);
        break;
      case 4:
        FUN_0c9c58ec(uVar1,iVar2,param_3,(uVar1 >> 0xc) - 1,param_4);
      }
    }
    iVar3 = iVar3 + 8;
  } while (iVar3 != param_1 + 0x9c);
  return;
}


