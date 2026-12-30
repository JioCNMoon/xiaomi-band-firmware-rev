// FUN_0c652604 @ 0xc652604  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c652604(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [20];
  
  uVar1 = FUN_0c64b180();
  iVar2 = crack_key_out_print(uVar1,0x2cd4b9c0);
  iVar3 = _FUN_0c65266c;
  *(int *)(_FUN_0c65266c + 0x10) = iVar2;
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cc16878,0x2cc10980,0x2cd4b984);
  }
  else {
    FUN_0c2e9420(auStack_24,0x1101);
    uVar1 = FUN_0c64b180();
    iVar3 = SeApi_Crackkey_lower_layer(uVar1,*(undefined4 *)(iVar3 + 0x10),5,auStack_24,1);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0c130d20(3,_FUN_0c652678,0x2cc10980,0x2cd4b984,5,0x1101);
  }
  return 0xffffffff;
}


