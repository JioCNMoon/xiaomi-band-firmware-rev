// FUN_0c281ba0 @ 0xc281ba0  (thumb)

void FUN_0c281ba0(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  if ((*param_1 == 0x160016) && (cVar1 = (char)param_1[2], cVar1 != '\x03')) {
    if (puRam200ce7fc == (undefined4 *)0x0) {
      if (cVar1 == '\0') {
        puVar2 = (undefined4 *)FUN_0c1da288(&UNK_0c301aa1,72000000);
        puRam200ce7fc = puVar2;
        *puVar2 = 72000000;
        puVar2[4] = 1;
      }
    }
    else if (cVar1 == '\x01') {
      FUN_0c1d8698();
      puRam200ce7fc = (undefined4 *)0x0;
    }
  }
  return;
}


