// FUN_0c53d4c0 @ 0xc53d4c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c53d4c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uStack_24;
  
  FUN_0c130d20(6,0x2cbcd2ac,0x2cb988f8,0x2cd2f7d0,param_2);
  iVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c89c0(iVar2,0);
  func_0x0c4c7c60(iVar2,0);
  func_0x0c4c80a0(iVar2,0);
  func_0x0c4c93c0(iVar2,0);
  iVar5 = 0;
  func_0x0c4c8770(iVar2,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c4c8cb8(iVar2,uStack_24,0);
  func_0x0c4c91b0(iVar2,0x10);
  func_0x0c4c8628(iVar2,0x148,0x200007d1);
  pcVar3 = (char *)func_0x0c4c9050(param_3);
  iVar7 = iRam20119b64;
  if (pcVar3 == (char *)0x0) {
    iVar5 = func_0x0c4c9050(param_3);
    if (iVar5 != 0) {
LAB_0c53d578:
      iVar7 = iVar7 + -1;
      if (iVar7 != 0) goto LAB_0c53d57e;
    }
LAB_0c53d644:
    iRam20119b60 = iVar5;
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f7d0,_FUN_0c53d688);
    iVar2 = 0;
  }
  else {
    if (param_2 != 0) {
      do {
        pcVar3 = (char *)func_0x0c4c8810(param_3,pcVar3);
        iVar7 = iRam20119b64;
        iVar5 = iVar5 + 1;
        if (pcVar3 == (char *)0x0) {
          iVar5 = func_0x0c4c9050(param_3);
          if (iVar5 != 0) goto LAB_0c53d578;
          iVar5 = 0;
          goto LAB_0c53d644;
        }
      } while (param_2 != iVar5);
    }
    iVar7 = iRam20119b64 + -1;
    iVar5 = func_0x0c4c9050(param_3);
    if ((iVar5 != 0) && (iVar7 != 0)) {
LAB_0c53d57e:
      iVar6 = 0;
      do {
        iVar5 = func_0x0c4c8810(param_3);
        iVar6 = iVar6 + 1;
        if (iVar5 == 0) break;
      } while (iVar7 != iVar6);
      if (pcVar3 == (char *)0x0) goto LAB_0c53d644;
    }
    iRam20119b60 = iVar5;
    if (pcVar3[2] == '\0') {
      if (*piRam20119b9c == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894,0x2cbcd238);
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,*(undefined4 *)(pcVar3 + 4));
      }
      *(undefined4 *)(pcVar3 + 8) = uVar4;
    }
    *(char **)(iVar2 + 0x18) = pcVar3;
    cVar1 = *pcVar3;
    if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\0')) {
      if (pcVar3[2] == '\0') {
        uVar4 = FUN_0c53cf2c();
      }
      else {
        uVar4 = FUN_0c53c950(iVar2,pcVar3);
      }
      func_0x0c4c9188(uVar4,2,0);
    }
    func_0x0c4c8090(iVar2);
    uVar4 = func_0x0c4c79b0(iVar2);
    func_0x0c4c8628(iVar2,0x148,uVar4);
  }
  return iVar2;
}


