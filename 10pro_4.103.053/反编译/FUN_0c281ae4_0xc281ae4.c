// FUN_0c281ae4 @ 0xc281ae4  (thumb)

void FUN_0c281ae4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  switch(*(undefined1 *)(iVar2 + 0x48)) {
  case 0:
    uVar1 = FUN_0c54c588(*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50),
                         *(undefined4 *)(iVar2 + 0x54));
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  case 1:
    uVar1 = FUN_0c54c4dc(*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50));
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  case 2:
    uVar1 = FUN_0c54bedc(*(undefined4 *)(iVar2 + 0x4c));
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  case 3:
    uVar1 = FUN_0c54c5f8(0xc281ad5,0,param_3,*(undefined1 *)(iVar2 + 0x48),param_4);
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    break;
  case 4:
    uVar1 = FUN_0c54c278();
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  }
  return;
}


