// FUN_0cb21514 @ 0xcb21514  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb2164e) */
/* WARNING: Removing unreachable block (ram,0x0cb215fc) */

undefined4 FUN_0cb21514(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int in_stack_0000032c;
  char cStack_80;
  undefined1 auStack_7f [87];
  
  *(undefined1 *)(in_stack_0000032c + param_3) = 0xd;
  *(char *)(unaff_r4 + param_4) = (char)unaff_r4;
  iVar1 = FUN_0cb298da();
  if (iVar1 == 0xa5) {
    FUN_0cb2a138(0x2cd147dc,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x626);
    uRam2014a02d = 0;
    func_0x0cbbb510(&cStack_80,0,0x52);
    iVar1 = FUN_0cb1f5c0(param_2,param_3,&cStack_80);
    if (iVar1 == 0) {
      if (cStack_80 == '\x04') {
        FUN_0cb2a138(0x2cd14878,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x636);
        uVar2 = FUN_0cb1f058(auStack_7f,0);
      }
      else {
        uVar2 = FUN_0cb21338(0xf7fd000d,&cStack_80,param_4);
        uRam20149fcc = 1;
      }
    }
    else {
      FUN_0cb2a138(0x2cd1481c,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x632);
      FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b84,0x633,4);
      uRam20149fd0 = 2;
      uRam20149fd1 = 4;
      (*pcRam2014a020)();
      uVar2 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd147b8,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x623);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b84,0x624,1);
    uRam20149fd0 = 2;
    uRam20149fd1 = 1;
    (*pcRam2014a020)();
    uVar2 = 99;
  }
  return uVar2;
}


