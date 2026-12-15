// FUN_0c35d27c @ 0xc35d27c  (thumb)

undefined4 FUN_0c35d27c(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined2 uStack_23;
  undefined1 auStack_21 [13];
  
  puVar2 = (undefined1 *)FUN_0ca57fd4(8);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfe248);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    uStack_28 = *(undefined4 *)((int)param_1 + 6);
    *puVar2 = (char)param_2;
    *(undefined4 *)(puVar2 + 1) = uVar4;
    *(undefined2 *)(puVar2 + 5) = uVar1;
    if (param_2 == 0) {
      iVar3 = FUN_0c359ea4();
    }
    else {
      iVar3 = FUN_0c359e6c(&uStack_28,&uStack_24,&iStack_2c);
    }
    if (iVar3 == 0) {
      iVar3 = FUN_0c367338(7);
      if (iVar3 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfe268,param_2);
      }
      FUN_0ca57f88(puVar2);
      return 6;
    }
    uVar4 = FUN_0c35f4c8(0,uStack_24,uStack_23,iStack_2c - 3U & 0xff,auStack_21,0xc35d25d,puVar2);
  }
  return uVar4;
}


