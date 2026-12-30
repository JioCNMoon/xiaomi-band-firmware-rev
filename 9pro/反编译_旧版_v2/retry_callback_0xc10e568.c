// retry_callback @ 0xc10e568  (thumb)

undefined1 retry_callback(uint param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort *puVar3;
  
  if (bRam200bbb90 == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    uVar1 = 0;
    puVar3 = (ushort *)0x200bbb92;
    do {
      uVar2 = uVar2 + 1;
      if (*puVar3 == param_1) {
        uVar1 = 1;
      }
      puVar3 = puVar3 + 1;
    } while (uVar2 < bRam200bbb90);
  }
  return uVar1;
}


