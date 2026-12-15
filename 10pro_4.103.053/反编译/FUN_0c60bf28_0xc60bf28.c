// FUN_0c60bf28 @ 0xc60bf28  (thumb)

void FUN_0c60bf28(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined1 uStack_158;
  undefined1 uStack_157;
  
  uVar1 = *(undefined1 *)(param_1 + 0x21);
  iVar7 = *(int *)(param_1 + 8);
  cVar2 = *(char *)(param_1 + 0x1b);
  func_0x0c596e18(auStack_180,0,0x160);
  uStack_178 = 3;
  auStack_180[0] = 0x130511;
  uStack_158 = 1;
  piVar5 = (int *)*piRam20105510;
  piVar4 = piRam20105510;
  do {
    piVar3 = piVar5;
    uStack_157 = uVar1;
    if (piVar4 == (int *)0x20105510) {
LAB_0c60bfc4:
      FUN_0ca4ef40(6,0,0x2cc487c0,0x2cc49d08,0x2cdc614c,uVar1);
      FUN_0c8ee6ac(auStack_180,0);
      return;
    }
    iVar6 = piVar4[-1];
    if (iVar7 == iVar6) {
      uStack_178 = 0;
      *(char *)(piVar4 + -9) = cVar2;
      if (cVar2 == '\0') {
        FUN_0c60a884(iVar6);
        iVar6 = piVar4[-1];
      }
      piVar4[-7] = 0;
      func_0x0c596e18(0x2010551c,0,0x20);
      FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar6);
      FUN_0c60a3bc(0x2010551c,piVar4 + -0xb,0x38);
      FUN_0c60ae0c();
      FUN_0c8f7474(0x280001,0,1);
      goto LAB_0c60bfc4;
    }
    piVar5 = (int *)*piVar3;
    piVar4 = piVar3;
  } while( true );
}


