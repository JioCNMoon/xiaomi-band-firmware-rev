// notification_payload_encode @ 0xc74a055  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void notification_payload_encode(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c74a09c;
  if (*_DAT_0c74a09c == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74a0b0,_DAT_0c74a0ac,_DAT_0c74a0a8,_DAT_0c74a0a4,_DAT_0c74a0a0);
  }
  else {
    iVar2 = *(int *)(*_DAT_0c74a09c + 0xe0);
    if (iVar2 != 0) {
      func_0x0c735e18(iVar2);
      *(undefined4 *)(*piVar1 + 0xe0) = 0;
    }
    func_0x0c596b38();
    *piVar1 = 0;
  }
  return;
}


