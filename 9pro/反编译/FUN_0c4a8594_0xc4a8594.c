// FUN_0c4a8594 @ 0xc4a8594  (thumb)

void FUN_0c4a8594(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (cRam200e9d68 == '\0') {
    FUN_0c4a6ac8(param_1,param_2,param_1,param_2);
    (*(code *)0x27f6dd)(800);
    return;
  }
  uRam200aed10 = 0;
  file_upload_send_start(0);
  uVar2 = (uint)bRam200e9d91;
  do {
    bVar1 = uVar2 == 0;
    uVar2 = uRam200aed10;
  } while (bVar1);
  return;
}


