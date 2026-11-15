/* v_ @ 0xc025eee */

/* WARNING: Instruction at (ram,0x0c025ef0) overlaps instruction at (ram,0x0c025eee)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void v_(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *puVar3;
  int unaff_r6;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr15;
  
  coprocessor_function2(2,0xd,2,in_cr15,in_cr6,in_cr0);
  *(undefined4 *)(param_4 + unaff_r4) = param_3;
  while( true ) {
    func_0x0c029390(_DAT_0c025f2c,param_2,_DAT_0c025f28);
    puVar3 = unaff_r5;
    do {
      unaff_r5 = puVar3 + 1;
      func_0x0c0293a0(*unaff_r10,*puVar3);
      puVar3 = unaff_r5;
    } while (unaff_r9 != unaff_r5);
    cVar1 = *(char *)(unaff_r6 + unaff_r4);
    *(char *)(unaff_r6 + unaff_r4) = cVar1 + -1;
    if (cVar1 == '\x01') {
      func_0x0c0295c8();
    }
    uVar2 = uRam0c025f24;
    if (*(char *)(iRam0c025f20 + unaff_r4) != '\x01') break;
    *(undefined1 *)(iRam0c025f20 + unaff_r4) = 2;
    func_0x0c028c9c(0x11,uVar2);
    param_2 = 0x51a;
  }
  func_0x0c028d4a();
  return;
}

