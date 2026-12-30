// FUN_0c381eac @ 0xc381eac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c381eac(int param_1)

{
  char cVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_0c130d20(6,0x2cb7515c,0x2cb71b50,0x2cb7480c,*(undefined1 *)(param_1 + 0x78));
  if ((cRam200cc582 != '\x03') || (*(char *)(param_1 + 0x5b) == '\0')) goto LAB_0c381ed8;
  cVar1 = *(char *)(param_1 + 0x78);
  if (cVar1 != '\x04') {
    if (cVar1 == '\x01') {
      *(undefined4 *)(param_1 + 0x7c) = 3600000;
      goto LAB_0c381ed8;
    }
    if (cVar1 != '\x02') goto LAB_0c381ed8;
  }
  *(undefined4 *)(param_1 + 0x7c) = 300000;
LAB_0c381ed8:
  iVar2 = _FUN_0c381f64;
  *(undefined2 *)(param_1 + 0x68) = uRam2010a790;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,*(undefined2 *)(iVar2 + 4));
  FUN_0c130d20(6,0x2cb75178,0x2cb71b50,0x2cb7480c,uRam2010a790,*(undefined1 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c));
  *(undefined1 *)(param_1 + 0x128) = 0;
  uRam200cc581 = 5;
  uRam2010a790 = 0;
  cRam200cc582 = 2;
  FUN_0c3807a8(param_1);
  return;
}


