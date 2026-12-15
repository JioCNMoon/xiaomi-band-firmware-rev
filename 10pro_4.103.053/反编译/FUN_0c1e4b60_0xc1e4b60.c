// FUN_0c1e4b60 @ 0xc1e4b60  (thumb)

void FUN_0c1e4b60(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  undefined4 uStack_268;
  undefined2 *puStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined2 uStack_23c;
  undefined4 uStack_23a;
  undefined4 uStack_236;
  undefined4 uStack_232;
  undefined4 uStack_22e;
  undefined4 uStack_22a;
  undefined4 uStack_226;
  undefined4 uStack_222;
  undefined4 uStack_21e;
  char acStack_218 [256];
  undefined1 auStack_118 [260];
  
  if ((char *)(param_3 + 4) == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbcd2e8,0x2cbcb8a4,0x2cbc9e54,0x2cd786a8);
  }
  else {
    psVar5 = *(short **)(param_3 + 8);
    if (psVar5 == (short *)0x0) {
      FUN_0ca4ef40(3,0,0x2cbcd310,0x2cbcb8a4,0x2cbc9e54,0x2cd786a8);
    }
    else {
      cVar1 = *(char *)(param_3 + 4);
      if (cVar1 == '\x02') {
        func_0x0c596e18(acStack_218,0,0xff);
        func_0x0c596e18(&uStack_25c,0,0x20);
        uVar3 = FUN_0c914ca8();
        FUN_0c54c588(uVar3,acStack_218,0x2ccef414);
        if (acStack_218[0] == '\0') {
          FUN_0ca4ef40(3,0,0x2cbcd380,0x2cbcb8a4,0x2cbc9e54,0x2cd786a8);
          return;
        }
        uVar2 = func_0x0c5975d8(acStack_218);
        FUN_0c1e7ba4(acStack_218,uVar2,*(undefined2 **)(param_3 + 8) + 1,
                     **(undefined2 **)(param_3 + 8),&uStack_25c);
        uStack_260 = *(undefined4 *)(param_3 + 0xc);
        uStack_268 = 3;
        uStack_23c = 0x20;
        puStack_264 = &uStack_23c;
        uStack_23a = uStack_25c;
        uStack_236 = uStack_258;
        uStack_232 = uStack_254;
        uStack_22e = uStack_250;
        uStack_21e = uStack_240;
        uStack_22a = uStack_24c;
        uStack_226 = uStack_248;
        uStack_222 = uStack_244;
        iVar4 = FUN_0c913260(0xc,0xe,&uStack_268,0xc,auStack_118,0x100);
        if (iVar4 != 0) {
          FUN_0c1dcc38(0xb,auStack_118,iVar4);
        }
      }
      else if (cVar1 == '\x03') {
        if (*psVar5 == 0x20) {
          FUN_0ca4ef40(6,0,0x2cbcd35c,0x2cbcb8a4,0x2cbc9e54,0x2cd786a8);
          if (pcRam200fe0a4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1de2a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam200fe0a4)(0,*(int *)(param_3 + 8) + 2);
            return;
          }
        }
      }
      else {
        if (cVar1 != '\x01') {
          FUN_0ca4ef40(4,0,0x2cbcd3a0,0x2cbcb8a4,0x2cbc9e54,0x2cd786a8,cVar1);
          return;
        }
        if (*psVar5 == 8) {
          FUN_0ca46938(auStack_118,0x20,0x2cc3cb50,*(undefined4 *)(psVar5 + 3),
                       *(undefined4 *)(psVar5 + 1),*(undefined4 *)(psVar5 + 3));
          FUN_0ca4ef40(6,0,0x2cbcd340,0x2cbcb8a4,0x2cbc9e54,0x2cd786a8,auStack_118);
          if (pcRam200fe0a8 != (code *)0x0) {
            (*pcRam200fe0a8)(0,auStack_118);
          }
        }
      }
    }
  }
  return;
}


