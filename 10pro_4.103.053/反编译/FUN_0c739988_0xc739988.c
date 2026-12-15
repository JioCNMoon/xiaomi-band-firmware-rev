// FUN_0c739988 @ 0xc739988  (thumb)

undefined4 FUN_0c739988(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_c4 [8];
  undefined1 auStack_bc [32];
  undefined1 auStack_9c [32];
  undefined1 auStack_7c [8];
  int iStack_74;
  int iStack_70;
  int iStack_48;
  int iStack_44;
  
  iVar1 = FUN_0c8f6d98();
  if (iVar1 == 0) {
    iVar1 = FUN_0c8f71d8();
    if ((iVar1 == 0) && (iVar1 = FUN_0c8f6a9c(), iVar1 == 0)) {
      uVar2 = 0x2cc85728;
      goto code_r0x0ca41974;
    }
    iVar1 = FUN_0c8f6db8();
    if (iVar1 == 0) {
      uVar3 = FUN_0c8f3104();
      if (uVar3 < 0xf0) {
        uVar3 = FUN_0c8f3104();
        if (0x3b < uVar3) {
          uVar2 = 0x2cc8561c;
          goto code_r0x0ca41974;
        }
        func_0x0c596e18(auStack_7c,0,0x5c);
        FUN_0c8f7190(auStack_7c);
        func_0x0c596e18(auStack_bc,0,0x20);
        func_0x0c596e18(auStack_9c,0,0x20);
        FUN_0ca46938(auStack_bc,0x20,0x2cc651a8,iStack_70,iStack_74);
        FUN_0ca46938(auStack_9c,0x20,0x2cc651a8,iStack_44,iStack_48);
        iVar6 = iStack_48 + iStack_44 * 0x3c;
        FUN_0c9005fc(acStack_c4,10);
        iVar4 = iStack_74 + iStack_70 * 0x3c;
        iVar1 = iStack_44;
        iVar5 = iStack_70;
        if (acStack_c4[0] == '\x01') {
          if (iStack_70 < 0xc) {
            if (0xb < iStack_44) {
              uVar2 = FUN_0ca41974(0x2cc85674);
              iVar1 = iStack_44 + -0xc;
              goto LAB_0c739a70;
            }
            if (iVar4 < iVar6) {
              uVar2 = 0x2cc85654;
            }
            else {
              uVar2 = 0x2cc85634;
            }
          }
          else {
            iVar5 = iStack_70 + -0xc;
            if (iStack_44 < 0xc) {
              uVar2 = 0x2cc85694;
            }
            else {
              if (iVar4 < iVar6) {
                uVar2 = 0x2cc856d4;
              }
              else {
                uVar2 = 0x2cc856b4;
              }
              iVar1 = iStack_44 + -0xc;
            }
          }
        }
        else {
          if (iVar4 < iVar6) {
            FUN_0ca46938(0x2010ca7c,0x80,0x2cc051ec,auStack_bc,auStack_9c);
            return 0x2010ca7c;
          }
          uVar2 = 0x2cc856f4;
        }
        uVar2 = FUN_0ca41974(uVar2);
        iStack_70 = iVar5;
LAB_0c739a70:
        FUN_0ca46938(0x2010ca7c,0x80,uVar2,iStack_70,iStack_74,iVar1,iStack_48);
        return 0x2010ca7c;
      }
      uVar2 = 0x2cc85604;
      goto code_r0x0ca41974;
    }
  }
  else {
    iVar1 = FUN_0c8f6db8();
    if (iVar1 == 0) {
      uVar2 = 0x2cc855ec;
      goto code_r0x0ca41974;
    }
  }
  uVar2 = 0x2cc855d8;
code_r0x0ca41974:
  uVar2 = FUN_0ca41608(0,uVar2,0,1);
  return uVar2;
}


