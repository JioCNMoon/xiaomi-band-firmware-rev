// FUN_0c3539ec @ 0xc3539ec  (thumb)

void FUN_0c3539ec(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  uVar1 = uRam20101d94;
  iVar2 = FUN_0c347f3c(uRam20101d94);
  if (iVar2 != 0) {
    iVar7 = 0;
    do {
      uVar3 = FUN_0c347f80(iVar2);
      iVar4 = FUN_0c359958();
      if ((iVar4 != 0) || (iVar4 = FUN_0c359dd0(uVar3,0x40), iVar4 != 0)) {
        iVar7 = iVar7 + 1;
      }
      iVar2 = FUN_0c347f5c(uVar1,iVar2);
    } while (iVar2 != 0);
    if (iVar7 != 0) {
      puVar6 = &stack0xffffffe0 + iVar7 * -0xf0;
      func_0x0c596e18(puVar6,0,iVar7 * 0xf0);
      iVar2 = FUN_0c347f3c(uVar1);
      uVar5 = 0;
      if (iVar2 == 0) {
        uVar5 = 0;
      }
      else {
        do {
          while( true ) {
            uVar3 = FUN_0c347f80(iVar2);
            iVar7 = FUN_0c359958();
            if (iVar7 != 0) break;
            iVar2 = FUN_0c347f5c(uVar1,iVar2);
            if (iVar2 == 0) goto LAB_0c353a7a;
          }
          FUN_0c359a0c(uVar3,puVar6 + uVar5 * 0xf0);
          iVar2 = FUN_0c347f5c(uVar1,iVar2);
          uVar5 = uVar5 + 1;
        } while (iVar2 != 0);
LAB_0c353a7a:
        uVar5 = uVar5 & 0xffff;
      }
      FUN_0c351c14(puVar6,uVar5);
      return;
    }
  }
  FUN_0c351c14(0);
  return;
}


