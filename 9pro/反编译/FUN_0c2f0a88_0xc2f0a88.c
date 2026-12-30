// FUN_0c2f0a88 @ 0xc2f0a88  (thumb)

void FUN_0c2f0a88(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
code_r0x0c2f0a88:
  if (param_3 != 6) {
    bVar4 = param_3 == 0x11;
    goto LAB_0c2f0aaa;
  }
  do {
    if ((byte)(*(char *)(param_4 + 0x30) - 1U) < 0xfe) {
      *(char *)(param_4 + 0x30) = *(char *)(param_4 + 0x30) + '\x01';
      return;
    }
    uVar3 = 0x180;
    while( true ) {
      iVar2 = FUN_0c064b8a(0x2c6ede0b,uVar3,0);
      cVar1 = *(char *)(iVar2 + 1);
      if (cVar1 == '\x01') break;
      if (cVar1 == '\x06') {
        param_3 = (uint)*(byte *)(iVar2 + 2);
        if (param_3 != 0) goto code_r0x0c2f0a88;
        break;
      }
      bVar4 = cVar1 == '\x02';
LAB_0c2f0aaa:
      if (!bVar4) {
        return;
      }
      if ((byte)(*(char *)(param_4 + 0x2e) - 1U) < 0xfe) {
        *(char *)(param_4 + 0x2e) = *(char *)(param_4 + 0x2e) + '\x01';
        return;
      }
      uVar3 = 0x18b;
    }
  } while( true );
}


