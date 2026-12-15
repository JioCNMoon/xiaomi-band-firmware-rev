// FUN_0c349314 @ 0xc349314  (thumb)

int FUN_0c349314(int *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *param_1;
  if (param_2 == 0) {
    FUN_0ca4ef40(7,0,0x2cbfa9fc,param_3);
    FUN_0c349198(0);
    iVar1 = 0;
  }
  else {
    iVar4 = iVar3 + 0xa4;
    iVar1 = FUN_0c279ae4(iVar4,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfa9bc,0x2cd9f95c,iVar1);
      return iVar1;
    }
    uStack_2c = uRam2cd9f980;
    uStack_28 = uRam2cd9f984;
    uStack_24 = uRam2cd9f988;
    iVar1 = FUN_0c279824(iVar3 + 0x84,&uStack_2c,0xc349199,param_1);
    if (iVar1 == 0) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        uVar2 = FUN_0ca45e9c();
        FUN_0ca46938(iVar3,0x40,0x2cbfa9f4,uVar2);
      }
      else {
        uVar2 = FUN_0ca45e9c();
        FUN_0ca46938(iVar3,0x40,0x2cbfa9ec,param_3,uVar2);
      }
      FUN_0ca454fc(*(undefined4 *)(iVar3 + 0x84),iVar3);
      FUN_0c279b38(iVar4);
      FUN_0c279b00(iVar4);
      FUN_0ca4ef40(7,0,0x2cbfa9fc,iVar3);
      iVar1 = 0;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbfa9d4,iVar1);
    }
  }
  return iVar1;
}


