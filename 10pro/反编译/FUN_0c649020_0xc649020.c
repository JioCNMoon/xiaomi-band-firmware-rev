// FUN_0c649020 @ 0xc649020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c649020(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cStack_41;
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  
  while( true ) {
    uVar3 = *param_1;
    cStack_41 = '\0';
    FUN_0c22981c(uVar3,&cStack_41);
    if (cStack_41 == '\0') break;
    uVar2 = (uint)uRam2ccdb924;
    uVar1 = FUN_0c2297c4(uVar3,auStack_40,uVar2);
    if (uVar1 == uVar2) {
      FUN_0c645bfc(uStack_30);
    }
    else {
      FUN_0c130d20(3,_FUN_0c649080,0x2cb9da58,0x2cd4a378);
    }
  }
  return;
}


