// FUN_0c8e7dfc @ 0xc8e7dfc  (thumb)

void FUN_0c8e7dfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar2 = func_0x0ca004b0();
  iVar3 = func_0x0ca01068(param_1);
  if (iVar3 == 0x1e) {
    uVar1 = func_0x0ca012e0(iVar2);
    uVar6 = (uint)uVar1;
    if (uVar6 != 0xffff) {
      iVar3 = func_0x0ca00d28(iVar2,uVar6,0x8000,0xffff,param_4);
      if (iVar3 != 0) {
        func_0x0ca00e10(*(undefined4 *)(iVar2 + 0x50));
        return;
      }
      puVar4 = (undefined4 *)func_0x0ca005c0(iVar2);
      pcVar7 = (char *)*puVar4;
      if (pcVar7 != (char *)0x0) {
        iVar3 = 0;
        do {
          if ((*pcVar7 != '\n') || (pcVar7[1] != '\0')) {
            iVar3 = iVar3 + 1;
          }
          puVar4 = puVar4 + 1;
          pcVar7 = (char *)*puVar4;
        } while (pcVar7 != (char *)0x0);
        if (uVar6 == iVar3 - 1U) {
          func_0x0ca010e8(*(undefined4 *)(iVar2 + 0x50),0x21);
          return;
        }
      }
      iVar3 = func_0x0ca004c0(iVar2,uVar6);
      if (iVar3 != 0) {
        iVar5 = func_0x0ca00a48(iVar3,0x2cca733c);
        if (iVar5 == 0) {
          func_0x0ca00840(iVar2,3);
          return;
        }
        iVar5 = func_0x0ca00a48(iVar3,0x2cca7344);
        if (iVar5 == 0) {
          func_0x0ca00840(iVar2,2);
          return;
        }
        iVar5 = func_0x0ca00a48(iVar3,0x2cb39fcc);
        if (iVar5 == 0) {
          func_0x0ca00840(iVar2,0);
          return;
        }
        iVar5 = func_0x0ca00a48(iVar3,0x2cb39fd8);
        if (iVar5 != 0) {
          iVar5 = func_0x0ca00a48(iVar3,0x2cb39fec);
          if (iVar5 == 0) {
            func_0x0ca00e10(*(undefined4 *)(iVar2 + 0x50));
            return;
          }
          func_0x0ca00c80(*(undefined4 *)(iVar2 + 0x50),iVar3);
          return;
        }
        func_0x0ca00840(iVar2,1);
        return;
      }
    }
  }
  return;
}


