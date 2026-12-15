// FUN_0c352ddc @ 0xc352ddc  (thumb)

int FUN_0c352ddc(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = (int *)FUN_0c27b8c0();
  iVar4 = *piVar1;
  if (param_1 == 0) {
    FUN_0ca6655c(*(undefined4 *)(iVar4 + 0x88),0x67);
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfb9cc);
    }
    FUN_0c352c38(iVar4);
  }
  else {
    iVar5 = iVar4 + 0xa8;
    iVar2 = FUN_0c279ae4(iVar5,0);
    if (iVar2 != 0) {
      iVar4 = FUN_0c367338(3);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_0ca4ef40(3,0,0x2cbfb938,0x2cd9fcd8,iVar2);
      return iVar2;
    }
    uStack_24 = uRam2cd9fd00;
    uStack_20 = uRam2cd9fd04;
    uStack_1c = uRam2cd9fd08;
    iVar2 = FUN_0c279824(iVar4 + 0x88,&uStack_24,0xc352c39,iVar4);
    if (iVar2 != 0) {
      iVar4 = FUN_0c367338(3);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_0ca4ef40(3,0,0x2cbfb964,iVar2);
      return iVar2;
    }
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      uVar3 = FUN_0ca45e9c();
      FUN_0ca46938(iVar4,0x40,0x2cbfa9f4,uVar3);
    }
    else {
      uVar3 = FUN_0ca45e9c();
      FUN_0ca46938(iVar4,0x40,0x2cbfa9ec,param_2,uVar3);
    }
    FUN_0ca454fc(*(undefined4 *)(iVar4 + 0x88),iVar4);
    FUN_0c279b38(iVar5);
    FUN_0c279b00(iVar5);
    iVar2 = FUN_0c367338(7);
    if (iVar2 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfb99c,iVar4);
    }
  }
  return 0;
}


