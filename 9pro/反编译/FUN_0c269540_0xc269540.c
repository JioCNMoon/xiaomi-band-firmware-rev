//  @ 0xc269540  (thumb)

void FUN_0c269540(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (cRam200cd9d0 == '\0') {
    func_0x0c1d920c(0x200cd9d4);
    func_0x0c1d9e50(0x200cd9d4,0xff222222);
    func_0x0c1d9e96(0x200cd9d4,0);
    func_0x0c1d9e5e(0x200cd9d4,0);
    func_0x0c1d284c(0x200cd9d4,0);
    func_0x0c1d289e(0x200cd9d4,0);
    func_0x0c1d9eea(0x200cd9d4,0xffffffff);
    func_0x0c1d920c(0x200cd9dc);
    func_0x0c1d9e5e(0x200cd9dc,0xff);
    func_0x0c1d920c(0x200cd9e4);
    func_0x0c1d9ef8(0x200cd9e4,0xff);
    func_0x0c1d9eea(0x200cd9e4,0xffffffff);
    func_0x0c1d9f14(0x200cd9e4,2);
    func_0x0c1d920c(0x200cd9f4);
    func_0x0c1d9ef8(0x200cd9f4,0xff);
    func_0x0c1d920c(0x200cd9ec);
    func_0x0c1d9eea(0x200cd9ec,0xffffffff);
    uVar1 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1d9f06(0x200cd9ec,uVar1);
    func_0x0c1d920c(0x200cda14);
    func_0x0c1d9dd0(0x200cda14,0x58,1);
    func_0x0c1d920c(0x200cd9fc);
    uVar1 = func_0x0c2f3b20(0x200caba4);
    func_0x0c1d9f06(0x200cd9fc,uVar1);
    func_0x0c1d920c(0x200cda04);
    uVar1 = func_0x0c2f3b20(0x200ba284);
    func_0x0c1d9f06(0x200cda04,uVar1);
    func_0x0c1d920c(0x200cda0c);
    func_0x0c1d9f14(0x200cda0c,1);
    func_0x0c1d920c(0x200cda1c);
    func_0x0c1d9e34(0x200cda1c,4);
    func_0x0c1d920c(0x200cda24);
    func_0x0c1d9dd0(0x200cda24,0x50,0x10);
    func_0x0c1d9dd0(0x200cda24,0x53,0);
    func_0x0c1d9dd0(0x200cda24,0x51,1);
    func_0x0c1d920c(0x200cda2c);
    func_0x0c1d9e50(0x200cda2c,0xff262626);
    func_0x0c1d9e5e(0x200cda2c,0xff);
    func_0x0c1d9f22(0x200cda2c,0x7fff);
    func_0x0c1d920c(0x200cda34);
    func_0x0c1d9e50(0x200cda34,0xffffe61b);
    func_0x0c1d9e5e(0x200cda34,0x26);
    func_0x0c1d920c(0x200cda3c);
    func_0x0c1d9e5e(0x200cda3c,0);
    func_0x0c1d920c(0x200cda44);
    func_0x0c1d9f22(0x200cda44,2);
    func_0x0c1d9e50(0x200cda44,0xff17d641);
    func_0x0c1d9e5e(0x200cda44,0xff);
    func_0x0c1d920c(0x200cda4c);
    func_0x0c1d9e50(0x200cda4c,0xff17d641);
    func_0x0c1d920c(0x200cda54);
    func_0x0c1d9e50(0x200cda54,0xfff33333);
    func_0x0c1d920c(0x200cda5c);
    func_0x0c1d9e50(0x200cda5c,0xff515151);
    func_0x0c1d920c(0x200cda64);
    func_0x0c1d9dd0(0x200cda64,10,uRam200bf288);
    func_0x0c1d9dd0(0x200cda64,uRam200bf28e,0);
    func_0x0c1d9dd0(0x200cda64,uRam200bf290,0);
    func_0x0c1d9dd0(0x200cda64,uRam200bf28c,2);
    func_0x0c1d9dd0(0x200cda64,uRam200bf292,0);
    func_0x0c1d920c(0x200cda6c);
    func_0x0c1d289e(0x200cda6c,0x10);
    func_0x0c1d920c(0x200cda74);
    func_0x0c1d9e50(0x200cda74,0xff333333);
    func_0x0c1d9e5e(0x200cda74,0xff);
    uVar1 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1d9f06(0x200cda74,uVar1);
    cRam200cd9d0 = '\x01';
  }
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(6,0x2c6b73bb,0x2c6bf31a,0x2c6b8bf3);
    return;
  }
  iVar4 = *param_1;
  if (iVar4 == 0x2c6b9694) {
    FUN_0c268f50(param_1);
    return;
  }
  if (iVar4 == 0x2c6b96f4) {
    func_0x0c1c2d28(param_1,0x200cd9d4,0);
    uVar1 = FUN_0c268f10(param_1);
    func_0x0c1c2d28(uVar1,0x200cd9fc,0);
    uVar1 = FUN_0c268f30(param_1);
    uVar3 = 0x99;
    uVar2 = 0x200ca520;
    goto LAB_0c269820;
  }
  if (iVar4 == 0x2c6b96b4) {
LAB_0c26982c:
    FUN_0c268f94(param_1);
    return;
  }
  if (iVar4 == 0x2c6b96d4) {
    func_0x0c1c2d28(param_1,0x200cd9d4,0);
    uVar1 = FUN_0c268f10(param_1);
    uVar2 = func_0x0c2f3b20(0x200c9088);
    func_0x0c1c305a(uVar1,uVar2,0);
    uVar1 = FUN_0c268f30(param_1);
    uVar3 = 0x99;
    uVar2 = 0x200c9cac;
    goto LAB_0c269820;
  }
  if (iVar4 == 0x2c6b9674) {
    FUN_0c268f50(param_1);
    uVar1 = 0;
    uVar2 = 0x200cda0c;
    goto LAB_0c26987a;
  }
  if (iVar4 == 0x2c6b9614) {
    FUN_0c268f50(param_1);
    func_0x0c1c2d28(param_1,0x200cd9d4,0);
    func_0x0c1c2d28(param_1,0x200cda0c,0);
    func_0x0c44f19c(param_1,1);
    uVar1 = FUN_0c268f10(param_1);
    func_0x0c1c2d28(uVar1,0x200cd9fc,0);
    func_0x0c1c2d28(uVar1,0x200cda0c,0);
    uVar1 = FUN_0c268f30(param_1);
    uVar2 = func_0x0c2f3b20(0x200c9cac);
    func_0x0c1c305a(uVar1,uVar2,0);
    uVar1 = FUN_0c268ff0(param_1);
    func_0x0c1c2d28(uVar1,0x200cd9ec,0);
    func_0x0c1c2d28(uVar1,0x200cda0c,0);
    uVar2 = func_0x0c2f3b20(0x200c9cac);
    func_0x0c1c305a(uVar1,uVar2,0);
    return;
  }
  if (iVar4 == 0x2c6b9634) {
    func_0x0c1c2d28(param_1,0x200cd9d4,0);
    func_0x0c1c2d28(param_1,0x200cda0c,0);
    func_0x0c44f19c(param_1,1);
    uVar1 = FUN_0c268f10(param_1);
    func_0x0c1c2d28(uVar1,0x200cd9fc,0);
    func_0x0c1c2d28(uVar1,0x200cda0c,0);
    uVar1 = FUN_0c268f30(param_1);
    uVar2 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar1,uVar2,0);
    uVar1 = FUN_0c268ff0(param_1);
    func_0x0c1c2d28(uVar1,0x200cda0c,0);
    uVar3 = 0x99;
    uVar2 = 0x200c90b8;
LAB_0c269820:
    func_0x0c2eee14(uVar1,uVar2,uVar3,0);
    return;
  }
  if (iVar4 == 0x2c6b9654) {
    func_0x0c1c2d28(param_1,0x200cd9d4,0);
    func_0x0c1c2d28(param_1,0x200cda0c,0);
    func_0x0c44f19c(param_1,1);
    uVar1 = FUN_0c268f10(param_1);
    func_0x0c1c2d28(uVar1,0x200cda0c,0);
    func_0x0c2eee14(uVar1,0x200cd96c,0xff,0);
    uVar1 = FUN_0c268f30(param_1);
    uVar2 = func_0x0c2f3b20(0x200c90b0);
    func_0x0c1c305a(uVar1,uVar2,0);
    uVar1 = FUN_0c268ff0(param_1);
    func_0x0c1c2d28(uVar1,0x200cda0c,0);
    uVar3 = 0x99;
    uVar2 = 0x200ca520;
    goto LAB_0c269820;
  }
  if (iVar4 == 0x2c6b9794) {
    func_0x0c1c2d28(param_1,0x200cd9d4,0);
    uVar1 = 0;
    uVar2 = 0x200cda1c;
    goto LAB_0c26987a;
  }
  if (iVar4 == 0x2c6b97b4) goto LAB_0c26982c;
  if (iVar4 == 0x2c6b9774) {
    func_0x0c1c2d28(param_1,0x200cd9d4,0);
    func_0x0c1c2d28(param_1,0x200cda24,0);
    uVar1 = 0x20000;
    uVar2 = 0x200cda24;
    goto LAB_0c26987a;
  }
  if (iVar4 == 0x2c6b95f4) {
    uVar1 = func_0x0c1c073c(param_1,1);
    func_0x0c1c2d28(uVar1,0x200cd9e4,0);
    uVar3 = 0xff;
    uVar2 = 0x200c90c0;
    goto LAB_0c269820;
  }
  if (iVar4 == 0x2c6b9574) {
    func_0x0c1c2d28(param_1,0x200cd9e4,0);
    func_0x0c2eee14(param_1,0x200caba4,0xff,0);
    uVar1 = 0;
    uVar2 = 0x200cda14;
    goto LAB_0c26987a;
  }
  if (iVar4 == 0x2c6b9594) {
    uVar1 = 0;
    uVar2 = 0x200cd9e4;
    goto LAB_0c26987a;
  }
  if (iVar4 == 0x2c6b9808) {
    func_0x0c1c2d28(param_1,0x200cda2c,0);
    func_0x0c1c2d28(param_1,0x200cda34,1);
    uVar1 = 0x1000;
    uVar2 = 0x200cda3c;
    goto LAB_0c26987a;
  }
  if (iVar4 == 0x2c6b9734) {
    func_0x0c1c2d28(param_1,0x200cda44,0);
    func_0x0c1c2d28(param_1,0x200cda4c,0x1000);
    func_0x0c1c2d28(param_1,0x200cda54,0x4000);
    uVar1 = 0x8000;
    uVar2 = 0x200cda5c;
    goto LAB_0c26987a;
  }
  if (iVar4 == 0x2c6b9754) {
LAB_0c269b44:
    uVar1 = 0;
    uVar2 = 0x200cda64;
  }
  else {
    if (iVar4 != 0x2c6b7140) {
      if (iVar4 == 0x2c6b9828) {
        func_0x0c1c2d28(param_1,0x200cd9d4,0);
        func_0x0c1c2d28(param_1,0x200cda6c,0);
        goto LAB_0c269b44;
      }
      if (iVar4 == 0x2c6b95d4) {
        func_0x0c1c2d28(param_1,0x200cd9d4,0);
        uVar1 = 0;
        uVar2 = 0x200cda74;
        goto LAB_0c26987a;
      }
      if (iVar4 != 0x2c6b9868) {
        return;
      }
    }
    uVar1 = 0;
    uVar2 = 0x200cd9d4;
  }
LAB_0c26987a:
  func_0x0c1c2d28(param_1,uVar2,uVar1);
  return;
}


