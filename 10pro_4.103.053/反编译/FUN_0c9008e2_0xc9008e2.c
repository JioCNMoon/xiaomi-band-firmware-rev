// FUN_0c9008e2 @ 0xc9008e2  (thumb)

void FUN_0c9008e2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = param_2;
  iVar1 = FUN_0c287824(0x2ce0b444,param_2,&uStack_28,1,param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd70c0,0x2ccd6b9c,0x2ce056d0,*puVar2);
  }
  FUN_0ca61a5c(1,&uStack_28);
  uStack_38 = uStack_28;
  uStack_34 = uStack_24;
  FUN_0c9005fc(acStack_40,param_1);
  if (param_1 == 4) {
    uStack_30 = acStack_40[0] == '\0';
  }
  else if (param_1 == 9) {
    if (acStack_40[0] == '\0') {
      uStack_30 = 3;
    }
    else {
      uStack_30 = 2;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccd70fc,0x2ccd6b9c,0x2ce056d0,uStack_30);
  FUN_0c287554(iVar1,&uStack_38,uRam2ce0b448);
  FUN_0c2874e0(iVar1);
  return;
}


