// FUN_0cab4f04 @ 0xcab4f04  (thumb)

undefined4 FUN_0cab4f04(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 in_r12;
  undefined2 uStack_5e;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [64];
  
  uStack_5e = in_r12;
  iStack_5c = FUN_0c1e7640(0x2cbcff78,auStack_48,&uStack_5e);
  if (iStack_5c == 0) {
    FUN_0c1e81f8(&iStack_5c);
    FUN_0c1e8224(iStack_5c,auStack_48,uStack_5e);
    FUN_0c1e8234(iStack_5c,auStack_58);
    uVar1 = FUN_0caaf2b4(0x2cd09430);
    if (4 < uVar1) {
      FUN_0c1e8080(0x2cd094d8,auStack_58,0x10);
    }
    uVar1 = FUN_0caaf2b4(0x2cd09430);
    if (4 < uVar1) {
      FUN_0c1e8080(0x2cd094e4,param_1,0x10);
    }
    iVar2 = FUN_0ca4ed90(auStack_58,param_1,0x10);
    if (iVar2 != 0) {
      FUN_0c1e8080(0x2cd094ec,auStack_48,uStack_5e);
      FUN_0c1e8080(0x2cd094d8,auStack_58,0x10);
      FUN_0c1e8080(0x2cd094e4,param_1,0x10);
      return 1;
    }
  }
  return 0;
}


