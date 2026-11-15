//  @ 0xc2340e4  (thumb)

void FUN_0c2340e4(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_2;
  func_0x0c06b0e8(6,0x2c6a37a3,0x2c6b1b91,0x2c6a4732,param_2);
  if (param_2 == 0) {
    uVar4 = 0x2c69c5ef;
LAB_0c234108:
    func_0x0c06b0e8(3,uVar4,0x2c6b1b91,0x2c6a4732,iVar3);
  }
  else {
    iRam200cbaf0 = param_2;
    iRam200cbb04 = param_3;
    uRam200cb9b8 = func_0x0c3b4534(0x2202,&UNK_0c2af171,0,param_3);
    func_0x0c417d44(0x2c6a37cc,1);
    func_0x0c3b466c(0x2201,2,1);
    func_0x0c3be6bc(param_2,1);
    iVar2 = func_0x0c2e6c48();
    if (iVar2 != 0) {
      func_0x0c2e8100();
    }
    iVar2 = iRam200cbb04;
    if (cRam200cba77 == '\0') {
      if (iRam200cbb04 == 0) {
LAB_0c234200:
        uVar4 = 0x2c6a382b;
        goto LAB_0c234108;
      }
      iVar3 = *(int *)(iRam200cbb04 + 4);
      if (iVar3 == 0) goto LAB_0c234196;
      func_0x0c06b0e8(6,0x2c6a3841,0x2c6b1b91,0x2c6a4732);
      cVar1 = cRam200c9ab5;
      if (cRam200c9ab5 == '\0') {
        if (cRam200cb951 == '\0') {
          func_0x0c435410(param_2,1);
        }
        else {
          func_0x0c43aa30(param_2,iVar3,&UNK_0c2ae609,iVar2,&UNK_0c2ae635,iVar2,0);
          cRam200cb951 = cVar1;
        }
      }
      else {
        FUN_0c233e74(param_2,iVar2,0);
      }
      *(undefined **)(param_1 + 0x38) = &UNK_0c2af509;
    }
    else {
      func_0x0c06b0e8(6,0x2c6a37e9,0x2c6b1b91,0x2c6a4732);
      func_0x0c1bba44(param_2,0x10);
      if (cRam200cb950 == '\0') {
        cVar1 = cRam200c9ab5;
        if (cRam200c9ab5 == '\0') {
          if (cRam200cb951 == '\0') {
            func_0x0c435410(param_2,1);
          }
          else {
            if ((iRam200cbb04 == 0) || (*(int *)(iRam200cbb04 + 4) == 0)) goto LAB_0c234196;
            func_0x0c43ad60(param_2,*(int *)(iRam200cbb04 + 4),iVar2,&UNK_0c2ae68d);
            cRam200cb951 = cVar1;
          }
        }
        else {
          if (iVar2 == 0) goto LAB_0c234200;
          FUN_0c233e74(param_2,iVar2,1);
        }
      }
      else {
        cRam200cb950 = '\0';
        iVar3 = func_0x0c3db710(uRam200cb770,uRam200cb774,uRam200cb764);
        if (iVar3 == 0) {
LAB_0c234196:
          func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a4732,0x2c79bcac);
          return;
        }
        func_0x0c43ad60(param_2,iVar3,iVar2,&UNK_0c2ae68d);
      }
    }
    func_0x0c3c8980(&UNK_0c2af54d);
    func_0x0c1c1158(param_2,&UNK_0c2ae2f5,9,0);
    func_0x0c1c1158(param_2,&UNK_0c2ae2f5,10,0);
    if (iRam200cbb08 != 0) {
      func_0x0c1d8698();
      iRam200cbb08 = 0;
    }
    iRam200cbb08 = func_0x0c1da288(&UNK_0c2ae6bd,9000,0);
  }
  return;
}


