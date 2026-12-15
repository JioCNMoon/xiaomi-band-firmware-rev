// FUN_0c1e6f3c @ 0xc1e6f3c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1e716c) */

uint FUN_0c1e6f3c(undefined2 param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [24];
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uVar3 = 0x2cbe53a4;
  uVar1 = (uint)(byte)param_2[1];
  if (uVar1 == 2) {
    uVar3 = 0x2cbcfd38;
  }
  uRam200cee28 = param_1;
  switch(*param_2) {
  case 0:
    FUN_0ca4ef40(6,0,0x2cbcfd88,0x2cbcb8a4,0x2cc763cc,0x2cd7a1a8,uVar3);
    auStack_3c[0] = 0;
    uVar1 = FUN_0c913260(0x11,0x13,auStack_3c,1,auStack_38,0x20);
    if (uVar1 != 0) {
      uVar1 = FUN_0c1dcc38(0xb,auStack_38,uVar1);
    }
    break;
  case 1:
    uVar2 = 0x2cbcfdb0;
    goto code_r0x0c1e6f8c;
  case 2:
    uVar2 = 0x2cbcfdd4;
    goto code_r0x0c1e6f8c;
  case 3:
    uVar1 = FUN_0ca4ef40(6,0,0x2cbcfdfc,0x2cbcb8a4,0x2cc763cc,0x2cd7a1a8,uVar3);
    break;
  case 4:
    FUN_0ca4ef40(6,0,0x2cbcfd40,0x2cbcb8a4,0x2cc763cc,0x2cd7a1a8,uVar3);
    FUN_0c1e2818();
    FUN_0c1e2780();
    uVar1 = FUN_0ca57fd4(0x68);
    if (uVar1 != 0) {
      *(undefined4 *)(uVar1 + 0x60) = 0xc1e6f09;
      *(undefined4 *)(uVar1 + 100) = 0;
      uVar3 = FUN_0c1d9534();
      FUN_0c2809d0(uVar3,uVar1);
      uStack_20 = 0;
      FUN_0c280bc0(uVar1,&UNK_0c1e70f9,60000,0);
    }
    return uVar1;
  case 5:
    uVar2 = 0x2cbcfd64;
code_r0x0c1e6f8c:
    FUN_0ca4ef40(6,0,uVar2,0x2cbcb8a4,0x2cc763cc,0x2cd7a1a8,uVar3);
    uStack_18 = 0x2cbc4a80;
    FUN_0ca4ef40(4,0,0x2cbce864,0x2cbcb8a4);
    if (iRam200fe310 != 0) {
      uVar3 = FUN_0c1d9c60();
      FUN_0c35037c(uVar3,iRam200fe310);
    }
    return 0;
  }
  return uVar1;
}


