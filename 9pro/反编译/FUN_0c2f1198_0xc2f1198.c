// FUN_0c2f1198 @ 0xc2f1198  (thumb)

void FUN_0c2f1198(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) goto LAB_0c2f11ac;
  uVar1 = 0xc1;
  while( true ) {
    iVar2 = 0;
    FUN_0c064b8a(0x2c6ede6d,uVar1);
LAB_0c2f11ac:
    if ((byte)(*(char *)(iVar2 + 0x22) - 1U) < 0xfe) break;
    uVar1 = 0xc4;
  }
  *(char *)(iVar2 + 0x22) = *(char *)(iVar2 + 0x22) + '\x01';
  return;
}


