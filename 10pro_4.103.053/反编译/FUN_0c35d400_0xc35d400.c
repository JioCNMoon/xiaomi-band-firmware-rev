// FUN_0c35d400 @ 0xc35d400  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c35d2de) */

undefined4 FUN_0c35d400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char cStack_2c;
  undefined1 uStack_24;
  undefined2 uStack_23;
  undefined1 auStack_21 [9];
  undefined4 uStack_18;
  
  puVar5 = (undefined4 *)0x20101f8e;
  uStack_18 = param_4;
  while (iVar3 = FUN_0c347bf4(puVar5,param_1), iVar3 != 0) {
    puVar5 = (undefined4 *)((int)puVar5 + 10);
    if (puVar5 == (undefined4 *)0x20101fb6) {
      return 0x32;
    }
  }
  puVar2 = (undefined1 *)FUN_0ca57fd4(8);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfe248);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = *puVar5;
    uVar1 = *(undefined2 *)(puVar5 + 1);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = uVar4;
    *(undefined2 *)(puVar2 + 5) = uVar1;
    iVar3 = FUN_0c359ea4();
    if (iVar3 == 0) {
      iVar3 = FUN_0c367338(7);
      if (iVar3 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfe268,0);
      }
      FUN_0ca57f88(puVar2);
      return 6;
    }
    uVar4 = FUN_0c35f4c8(0,uStack_24,uStack_23,cStack_2c + -3,auStack_21,0xc35d25d,puVar2);
  }
  return uVar4;
}


