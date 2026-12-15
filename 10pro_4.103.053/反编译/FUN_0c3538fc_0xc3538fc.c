// FUN_0c3538fc @ 0xc3538fc  (thumb)

void FUN_0c3538fc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = uRam20101de8;
  iVar2 = FUN_0c347f3c(uRam20101de8);
  if (iVar2 != 0) {
    iVar5 = 0;
    do {
      uVar3 = FUN_0c347f80(iVar2);
      iVar4 = FUN_0c359dd0(uVar3,0x100);
      if (iVar4 != 0) {
        iVar5 = iVar5 + 1;
      }
      iVar2 = FUN_0c347f5c(uVar1,iVar2);
    } while (iVar2 != 0);
    if (iVar5 != 0) {
      iVar2 = FUN_0c367338(7);
      if (iVar2 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfbb3c,0x2cd9fedc);
      }
      iVar2 = FUN_0c347f3c(uVar1);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        do {
          while( true ) {
            uVar3 = FUN_0c347f80(iVar2);
            iVar4 = FUN_0c359dd0(uVar3,0x100);
            if (iVar4 != 0) break;
            iVar2 = FUN_0c347f5c(uVar1,iVar2);
            if (iVar2 == 0) goto LAB_0c35398a;
          }
          FUN_0c359d68(uVar3,&stack0xffffffe0 + iVar5 * -0x18 + uVar6 * 0x18);
          iVar2 = FUN_0c347f5c(uVar1,iVar2);
          uVar6 = uVar6 + 1;
        } while (iVar2 != 0);
LAB_0c35398a:
        uVar6 = uVar6 & 0xffff;
      }
      FUN_0c351e0c(&stack0xffffffe0 + iVar5 * -0x18,uVar6);
      return;
    }
  }
  FUN_0c351e0c(0);
  return;
}


