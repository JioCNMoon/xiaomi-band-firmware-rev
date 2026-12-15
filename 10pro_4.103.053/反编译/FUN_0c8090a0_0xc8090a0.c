// FUN_0c8090a0 @ 0xc8090a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8090a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c80b4e0();
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,_FUN_0c809164,0x2ccab48c,0x2cdeab44);
    FUN_0ca4fa14(auStack_20);
    uVar2 = FUN_0ca52f6c(auStack_20);
    iVar4 = iVar1 + 0x74;
    *(undefined4 *)(iVar1 + 0x88) = uVar2;
    iVar3 = func_0x0c595b18(iVar4);
    if ((iVar3 == 0) || (iVar3 = func_0x0c5961e0(iVar4), iVar3 == 0)) {
      iVar3 = func_0x0c595b18(iVar1 + 0x68);
    }
    else {
      do {
        if (*(char *)(iVar3 + 0x14) != '\x0f') {
          FUN_0c808fdc(iVar3);
        }
        iVar3 = func_0x0c596278(iVar4,iVar3);
      } while (iVar3 != 0);
      iVar3 = func_0x0c595b18(iVar1 + 0x68);
    }
    if (iVar3 != 0) {
      for (iVar3 = func_0x0c5961e0(iVar1 + 0x68); iVar3 != 0;
          iVar3 = func_0x0c596278(iVar1 + 0x68,iVar3)) {
        if (*(char *)(iVar3 + 0x14) != '\x0f') {
          FUN_0c808fdc(iVar3);
          FUN_0c809880(iVar3);
          FUN_0c80974c(iVar3);
        }
      }
    }
    FUN_0c80b4f4(0);
  }
  return;
}


