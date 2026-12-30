// FUN_0c2f0a64 @ 0xc2f0a64  (thumb)

void FUN_0c2f0a64(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 4), param_4 != 0)) goto LAB_0c2f0a7a;
  uVar2 = 0x178;
  do {
    while( true ) {
      param_1 = FUN_0c064b8a(0x2c6ede0b,uVar2,0);
LAB_0c2f0a7a:
      cVar1 = *(char *)(param_1 + 1);
      if (cVar1 != '\x01') break;
LAB_0c2f0a8c:
      if ((byte)(*(char *)(param_4 + 0x30) - 1U) < 0xfe) {
        *(char *)(param_4 + 0x30) = *(char *)(param_4 + 0x30) + '\x01';
        return;
      }
      uVar2 = 0x180;
    }
    if (cVar1 == '\x06') {
      cVar1 = *(char *)(param_1 + 2);
      if ((cVar1 == '\0') || (cVar1 == '\x06')) goto LAB_0c2f0a8c;
      bVar3 = cVar1 == '\x11';
    }
    else {
      bVar3 = cVar1 == '\x02';
    }
    if (!bVar3) {
      return;
    }
    if ((byte)(*(char *)(param_4 + 0x2e) - 1U) < 0xfe) {
      *(char *)(param_4 + 0x2e) = *(char *)(param_4 + 0x2e) + '\x01';
      return;
    }
    uVar2 = 0x18b;
  } while( true );
}


