// FUN_0c224a44 @ 0xc224a44  (thumb)

void FUN_0c224a44(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  switch(*(undefined1 *)(iVar2 + 0x48)) {
  case 0:
    uVar1 = FUN_0c31adb0(*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50),
                         *(undefined4 *)(iVar2 + 0x54));
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  case 1:
    uVar1 = FUN_0c31ad64(*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50));
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  case 2:
    uVar1 = FUN_0c31a910(*(undefined4 *)(iVar2 + 0x4c));
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  case 3:
    uVar1 = FUN_0c31ae24(&UNK_0c2e4a39,0,param_3,*(undefined1 *)(iVar2 + 0x48),param_4);
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    break;
  case 4:
    uVar1 = CURLOPT_SSLKEY();
    *(undefined4 *)(iVar2 + 0x58) = uVar1;
    return;
  }
  return;
}


