// FUN_0c105048 @ 0xc105048  (thumb)

int FUN_0c105048(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iRam201226b0 = func_0x0c113cdc(0xb0);
  if (iRam201226b0 == 0) {
    iVar1 = 5;
  }
  else {
    FUN_0c0c0dc0(iRam201226b0,0,0xb0);
    if ((param_1 < 1) || (param_2 < 1)) {
      param_2 = 0;
      param_1 = 0;
    }
    uVar4 = param_1 + 0xfU & 0xfffffff0;
    uStack_58 = uRam200eca14;
    uStack_4c = 0x20121f7c;
    uStack_54 = uVar4;
    iStack_50 = param_2;
    iVar1 = FUN_0c10b970(0,&uStack_58);
    if (iVar1 == 0) {
      iStack_68 = iVar1;
      iStack_64 = iVar1;
      iStack_60 = iVar1;
      iStack_5c = iVar1;
      func_0x0c113b24();
      FUN_0c104fb4(0,&iStack_68,&iStack_64);
      FUN_0c104f70(0x30,&iStack_60);
      FUN_0c104f70(0xe8,&iStack_5c);
      if (((iStack_68 == 0x265) && (iStack_64 == 0x2002)) && (iStack_60 == 0x424)) {
        uRam20122664 = uStack_48;
        uRam20122668 = uStack_44;
        uRam2012266c = uStack_40;
        uRam20122670 = uStack_58;
        iRam20122674 = iVar1;
        iRam20122678 = iVar1;
        if ((uVar4 != 0) && (param_2 != 0)) {
          uRam20122684 = uStack_30;
          uRam20122690 = uStack_24;
          iRam20122680 = iStack_34;
          iRam20122688 = iStack_2c;
          uRam2012268c = uStack_28;
          iVar2 = FUN_0c104b56(0x20121f7c,0xa35);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c104b56(0x20121f7c,0xac8,iStack_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c104b56(0x20121f7c,0xacb,iRam20122680 + iStack_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c104b56(0x20121f7c,0xacc,uRam2012268c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = 0xa90;
          do {
            iVar3 = FUN_0c104b56(0x20121f7c,iVar2,0);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 0xa98);
        }
        uRam2012271c = 0;
        uRam201226d4 = 0;
        uRam201226d0 = 0;
        uRam201226cc = 0;
        uRam201226c8 = 0;
        uRam2012275c = 0;
        uRam20122734 = 0;
        uRam20122750 = 0;
        uRam20122754 = 0;
        uRam20122728 = uVar4;
        iRam2012272c = param_2;
        FUN_0c0c0c6c(uRam20121fcc,*(undefined4 *)((iRam2012267c + 2) * 4 + 0x20121f7c),
                     *(undefined4 *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c));
        uRam20121fdc = *(undefined4 *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c);
        uRam20121fe0 = uRam20121fdc;
      }
      else {
        func_0x0c113aac(0x2ce15f98,iStack_68,iStack_64,iStack_60,iStack_5c);
        func_0x0c113aac(0x2ce15fff,0x265,0x2002,0x424,0);
        iVar1 = 7;
      }
    }
  }
  return iVar1;
}


