// FUN_0c21f144 @ 0xc21f144  (thumb)

void FUN_0c21f144(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (cRam200cb4c4 == '\x01') {
    uVar1 = 300;
  }
  else if (cRam200cb4c4 == '\0') {
    uVar1 = 0x14;
  }
  else {
    if (cRam200cb4c4 != '\x02') {
      return;
    }
    uVar1 = 0x46;
  }
  FUN_0c1c1308(param_1,uVar1);
  return;
}


