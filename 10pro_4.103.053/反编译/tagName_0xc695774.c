// tagName @ 0xc695774  (thumb)

undefined4 tagName(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = FUN_0c6949e4();
  if (iVar1 != 0) {
    if (cRam20108748 == '\0') {
      func_0x0c596e18(0x2010874c,0,400);
      uRam20108752 = 3;
      uRam2010874c = 0x33;
      uRam2010874e = 4;
      uRam20108750 = 0xd;
      uRam20108756 = 1;
      uRam2010875a = 1;
      uRam20108754 = 0x1e;
      uRam20108758 = 0x14;
      func_0x0c596e18(0x2010875b,0,0x80,4,in_r3,unaff_r4,unaff_r5);
      uVar3 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,0xd);
      FUN_0ca46938(0x2010875b,0x80,uVar3,0xd);
      func_0x0c596e18(0x201087db,0,0x80);
      uVar3 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,0x1e);
      FUN_0ca46938(0x201087db,0x80,uVar3,0x1e);
      func_0x0c596e18(0x2010885b,0,0x80);
      uVar3 = FUN_0ca41990(0x2cc63be4,0x2cc63bd0,0x14);
      FUN_0ca46938(0x2010885b,0x80,uVar3,0x14);
      cRam20108748 = '\x01';
    }
    return 0x2010874c;
  }
  puVar2 = (undefined4 *)FUN_0c695558();
  if (puVar2 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c695790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)*puVar2)();
    return uVar3;
  }
  FUN_0ca4ef40(3,0,0x2cc63f20,0x2cc63b64,0x2cdcec18);
  return 0;
}


