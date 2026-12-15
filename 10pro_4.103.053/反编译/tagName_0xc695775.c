// tagName @ 0xc695775  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * tagName(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar3 = func_0x0c6949e4();
  puVar5 = _DAT_0c694abc;
  pcVar1 = _DAT_0c694ab8;
  if (iVar3 != 0) {
    if (*_DAT_0c694ab8 == '\0') {
      uVar2 = extraout_r3;
      func_0x0c596e18(_DAT_0c694abc,0,400);
      *(undefined1 *)(puVar5 + 3) = 3;
      *puVar5 = 0x33;
      *(undefined1 *)(puVar5 + 1) = 4;
      puVar5[2] = 0xd;
      *(undefined1 *)(puVar5 + 5) = 1;
      *(undefined1 *)(puVar5 + 7) = 1;
      puVar5[4] = 0x1e;
      puVar5[6] = 0x14;
      func_0x0c596e18((int)puVar5 + 0xf,0,0x80,4,uVar2,unaff_r4,unaff_r5);
      uVar2 = func_0x0ca41990(_DAT_0c694ac4,_DAT_0c694ac0,0xd);
      func_0x0ca46938((int)puVar5 + 0xf,0x80,uVar2,0xd);
      func_0x0c596e18((int)puVar5 + 0x8f,0,0x80);
      uVar2 = func_0x0ca41990(_DAT_0c694ac4,_DAT_0c694ac0,0x1e);
      func_0x0ca46938((int)puVar5 + 0x8f,0x80,uVar2,0x1e);
      func_0x0c596e18((int)puVar5 + 0x10f,0,0x80);
      uVar2 = func_0x0ca41990(_DAT_0c694ac4,_DAT_0c694ac0,0x14);
      func_0x0ca46938((int)puVar5 + 0x10f,0x80,uVar2,0x14);
      *pcVar1 = '\x01';
    }
    return _DAT_0c694abc;
  }
  puVar4 = (undefined4 *)func_0x0c695558();
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6957bc,_DAT_0c6957b8,_DAT_0c6957b4);
    return (undefined2 *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c695790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar5 = (undefined2 *)(*(code *)*puVar4)();
  return puVar5;
}


