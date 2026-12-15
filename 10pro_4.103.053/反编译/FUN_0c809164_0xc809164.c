// FUN_0c809164 @ 0xc809164  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c809164(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_30 [12];
  
  pcVar4 = *(char **)(param_1 + 0x114);
  if (((pcVar4 != (char *)0x0) && (*pcVar4 == '\x02')) && ((int)((uint)(byte)pcVar4[4] << 0x1d) < 0)
     ) {
    iVar1 = FUN_0c80b4e0();
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,_FUN_0c809164,0x2ccab48c,0x2cdeab44);
      FUN_0ca4fa14(auStack_30);
      uVar2 = FUN_0ca52f6c(auStack_30);
      iVar5 = iVar1 + 0x74;
      *(undefined4 *)(iVar1 + 0x88) = uVar2;
      iVar3 = func_0x0c595b18(iVar5);
      if ((iVar3 == 0) || (iVar3 = func_0x0c5961e0(iVar5), iVar3 == 0)) {
        iVar3 = func_0x0c595b18(iVar1 + 0x68);
      }
      else {
        do {
          if (*(char *)(iVar3 + 0x14) != '\x0f') {
            FUN_0c808fdc(iVar3);
          }
          iVar3 = func_0x0c596278(iVar5,iVar3);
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
  return;
}


