// FUN_0c774c08 @ 0xc774c08  (thumb)

void FUN_0c774c08(char *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = FUN_0c76b830(5);
  FUN_0ca4ef40(6,0,0x2cc8e460,0x2cca1904,0x2cddcd5c,uVar2);
  if (uVar2 < 5) {
    uVar3 = FUN_0c76bdd8(uVar2,8);
    func_0x0c596e18(&uStack_48,0,0x28);
    uVar1 = FUN_0c76bdd8(uVar2,2);
    uStack_40 = FUN_0c76bdd8(uVar2,3);
    FUN_0ca4ef40(6,0,0x2cc8e47c,0x2cca1904,0x2cddcd5c,uVar3,uVar1);
    if (*param_1 == '\0') {
      uStack_48 = CONCAT31(uStack_48._1_3_,uVar1);
      FUN_0c76cd38(uVar3,uStack_2c,uStack_48,uStack_44,uStack_40,uStack_38,uStack_34,uStack_30,
                   uStack_2c,uStack_28,uStack_24,uVar2);
    }
    else {
      uStack_48 = CONCAT31(uStack_48._1_3_,uVar1);
      FUN_0c76c528(0x10,uVar3,uStack_48,uStack_44,uStack_40,uStack_38,uStack_34,uStack_30,uStack_2c,
                   uStack_28,uStack_24,4);
      if (*param_1 == '\x01') {
        cVar4 = '\x01';
        if (((param_1[8] != '\0') && (param_1[0x40] != '\0')) && (param_1[0x48] != '\0')) {
          FUN_0c8f7474(0xf0010,param_1 + 0x10,1);
          cVar4 = *param_1;
        }
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc8e4a8,0x2cca1904,0x2cddcd5c,*param_1);
        cVar4 = *param_1;
      }
      FUN_0c8f7474(0xf0018,cVar4,1);
    }
  }
  if (cRam200e3609 == '\0') {
    cVar4 = *param_1;
    FUN_0c774b48(cVar4 == '\0');
    uRam2010e5c8 = cVar4 == '\0';
    return;
  }
  return;
}


