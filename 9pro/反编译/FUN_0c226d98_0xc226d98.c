// FUN_0c226d98 @ 0xc226d98  (thumb)

uint FUN_0c226d98(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = *param_1;
  uVar3 = uRam200a4064;
  do {
    if (uVar3 == 0) {
LAB_0c226daa:
      uVar1 = (uint)*(byte *)(param_1 + 7);
      if (*(byte *)(param_1 + 7) == 0) {
        uVar1 = uVar3;
      }
      return uVar1;
    }
    iVar2 = func_0x0c434c78(uVar3,uVar4);
    if (iVar2 == 0) {
      uVar3 = 1;
      goto LAB_0c226daa;
    }
    uVar3 = *(uint *)(uVar3 + iRam200a4060 + 4);
  } while( true );
}


