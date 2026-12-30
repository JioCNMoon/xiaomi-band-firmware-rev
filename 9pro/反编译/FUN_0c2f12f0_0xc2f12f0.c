// FUN_0c2f12f0 @ 0xc2f12f0  (thumb)

void FUN_0c2f12f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) goto LAB_0c2f1304;
  uVar1 = 0xcf;
  while( true ) {
    iVar2 = 0;
    FUN_0c064b8a(0x2c6ede94,uVar1);
LAB_0c2f1304:
    if ((byte)(*(char *)(iVar2 + 0x30) - 1U) < 0xfe) break;
    uVar1 = 0xd2;
  }
  *(char *)(iVar2 + 0x30) = *(char *)(iVar2 + 0x30) + '\x01';
  return;
}


