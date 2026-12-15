// FUN_0c1711f8 @ 0xc1711f8  (thumb)

undefined4 FUN_0c1711f8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c175b70(param_1 + 0x34);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    uVar2 = FUN_0c171e68(*(undefined4 *)(*piVar1 + 0x10),*(undefined4 *)(param_1 + 4));
    iVar3 = FUN_0c171dac();
    if (iVar3 == 0) break;
    piVar1 = (int *)FUN_0c175b94(param_1 + 0x34,piVar1);
  }
  return uVar2;
}


