// FUN_0cb1f80c @ 0xcb1f80c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0cb1f80c(undefined4 param_1,undefined4 param_2,char *param_3,undefined1 *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [36];
  
  iVar2 = FUN_0cb298da();
  if (iVar2 == 0xa5) {
    FUN_0cb2a138(0x2cd147dc,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5ab);
    if (param_3 == (char *)0x0) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c28,0x5ad,0x2cd14804);
      uVar5 = 99;
    }
    else if ((*param_3 == '\0') && (iVar2 = FUN_0cb1f5c0(param_1,param_2,param_3), iVar2 != 0)) {
      FUN_0cb2a138(0x2cd1481c,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5b0);
      FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c28,0x5b1,4);
      uRam20149fd0 = 2;
      uRam20149fd1 = 4;
      (*pcRam2014a020)();
      uVar5 = 99;
    }
    else {
      cVar1 = *param_3;
      if (cVar1 == '\x05') {
        FUN_0cb2a138(0x2cd14844,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5b7);
        FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c28,0x5b8,2);
        uRam20149fd0 = 2;
        uRam20149fd1 = 2;
        (*pcRam2014a020)();
        uVar5 = 99;
      }
      else if (cVar1 == '\x04') {
        FUN_0cb2a138(0x2cd14878,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5bd);
        FUN_0cb1f058(param_3 + 1);
        uVar5 = 0;
      }
      else if (((byte)(cVar1 - 2U) < 2) && (param_3[1] != '\0')) {
        pcVar4 = param_3 + 1;
        FUN_0cb2a138(0x2cd13ae4,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5cb,pcVar4);
        FUN_0cb2a138(0x2cd13b0c,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5cc,param_3 + 0x41);
        func_0x0cbbb0c0(_FUN_0cb1fae8,pcVar4);
        if (cRam2014a030 != '\0') {
          uRam2014a02f = 0;
        }
        func_0x0cbbb510(auStack_40,0,0x20);
        uStack_44 = 0x20;
        iVar2 = FUN_0cb367b8(auStack_40,&uStack_44);
        if (((iVar2 == 0) && (uStack_44 != 0)) && (uStack_44 < 0x20)) {
          auStack_40[uStack_44] = 0;
          FUN_0cb2a138(0x2cd13768,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5da,auStack_40);
          func_0x0cbbb0c0(_FUN_0cb1faf8,auStack_40);
          if (param_5 != 0) {
            func_0x0cbbb0c0(param_5,auStack_40);
          }
          uStack_48 = 0x80;
          FUN_0cb1f43c(pcVar4,auStack_40,0x20149efc,&uStack_48);
          FUN_0ca46938(uStack_48 + 0x20149efc,0x80 - uStack_48,0x2cd148a0,*param_4,param_4[1]);
          uVar3 = uStack_48 + 5;
          if (uVar3 < 0x80) {
            *(undefined1 *)(uStack_48 + 0x20149f01) = 0;
          }
          uVar5 = 0x20149efc;
          uStack_48 = uVar3;
          FUN_0cb2a138(0x2cd145e0,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5eb,uVar3,0x20149efc);
          if (pcRam2014a014 == (code *)0x0) {
            FUN_0cb2a138(0x2cd14614,0x2cd11cc8,0x2cd13724,0x2ce92c28,0x5f0,uVar3,uVar5);
            uVar5 = 99;
          }
          else {
            (*pcRam2014a014)(0x20149efc,uStack_48);
            func_0x0cbbb510(0x20149fd2,0,0x40);
            uRam20149fd0 = 1;
            uRam20149fd1 = 0;
            (*pcRam2014a020)();
            uVar5 = 0;
          }
        }
        else {
          FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c28,0x5d7,5);
          uRam20149fd0 = 2;
          uRam20149fd1 = 5;
          (*pcRam2014a020)();
          uVar5 = 99;
        }
      }
      else {
        FUN_0cb2a138(0x2cd1481c,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5c7);
        FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c28,0x5c8,4);
        uRam20149fd0 = 2;
        uRam20149fd1 = 4;
        (*pcRam2014a020)();
        uVar5 = 99;
      }
    }
  }
  else {
    FUN_0cb2a138(0x2cd147b8,0x2cbbff2c,0x2cd13724,0x2ce92c28,0x5a8);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c28,0x5a9,1);
    uRam20149fd0 = 2;
    uRam20149fd1 = 1;
    (*pcRam2014a020)();
    uVar5 = 99;
  }
  return uVar5;
}


