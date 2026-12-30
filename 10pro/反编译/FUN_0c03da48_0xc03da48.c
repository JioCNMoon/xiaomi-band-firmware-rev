// FUN_0c03da48 @ 0xc03da48  (thumb)

int FUN_0c03da48(int param_1,int param_2)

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
  
  iRam200f98b0 = func_0x0c04cd94(0xb0);
  if (iRam200f98b0 == 0) {
    iVar1 = 5;
  }
  else {
    FUN_0c0005d8(iRam200f98b0,0,0xb0);
    if ((param_1 < 1) || (param_2 < 1)) {
      param_2 = 0;
      param_1 = 0;
    }
    uVar4 = param_1 + 0xfU & 0xfffffff0;
    uStack_58 = uRam200c8bf8;
    uStack_4c = 0x200f917c;
    uStack_54 = uVar4;
    iStack_50 = param_2;
    iVar1 = FUN_0c04424c(0,&uStack_58);
    if (iVar1 == 0) {
      iStack_68 = iVar1;
      iStack_64 = iVar1;
      iStack_60 = iVar1;
      iStack_5c = iVar1;
      func_0x0c04cf84();
      FUN_0c03d9b4(0,&iStack_68,&iStack_64);
      FUN_0c03d970(0x30,&iStack_60);
      FUN_0c03d970(0xe8,&iStack_5c);
      if (((iStack_68 == 0x265) && (iStack_64 == 0x2002)) && (iStack_60 == 0x424)) {
        uRam200f9864 = uStack_48;
        uRam200f9868 = uStack_44;
        uRam200f986c = uStack_40;
        uRam200f9870 = uStack_58;
        iRam200f9874 = iVar1;
        iRam200f9878 = iVar1;
        if ((uVar4 != 0) && (param_2 != 0)) {
          uRam200f9884 = uStack_30;
          uRam200f9890 = uStack_24;
          iRam200f9880 = iStack_34;
          iRam200f9888 = iStack_2c;
          uRam200f988c = uStack_28;
          iVar2 = FUN_0c03d556(0x200f917c,0xa35);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c03d556(0x200f917c,0xac8,iStack_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c03d556(0x200f917c,0xacb,iRam200f9880 + iStack_2c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_0c03d556(0x200f917c,0xacc,uRam200f988c);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = 0xa90;
          do {
            iVar3 = FUN_0c03d556(0x200f917c,iVar2,0);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 0xa98);
        }
        uRam200f991c = 0;
        uRam200f98d4 = 0;
        uRam200f98d0 = 0;
        uRam200f98cc = 0;
        uRam200f98c8 = 0;
        uRam200f995c = 0;
        uRam200f9934 = 0;
        uRam200f9950 = 0;
        uRam200f9954 = 0;
        uRam200f9928 = uVar4;
        iRam200f992c = param_2;
        FUN_0c0004cc(uRam200f91cc,*(undefined4 *)((iRam200f987c + 2) * 4 + 0x200f917c),
                     *(undefined4 *)((iRam200f987c + 0x1be) * 4 + 0x200f917c));
        uRam200f91dc = *(undefined4 *)((iRam200f987c + 0x1be) * 4 + 0x200f917c);
        uRam200f91e0 = uRam200f91dc;
      }
      else {
        func_0x0c04cfbc(0x2cccd231,iStack_68,iStack_64,iStack_60,iStack_5c);
        func_0x0c04cfbc(0x2cccd298,0x265,0x2002,0x424,0);
        iVar1 = 7;
      }
    }
  }
  return iVar1;
}


