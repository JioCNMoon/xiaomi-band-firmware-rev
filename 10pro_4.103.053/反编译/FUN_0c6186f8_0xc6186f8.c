// FUN_0c6186f8 @ 0xc6186f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6186f8(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_ac [32];
  undefined2 auStack_8c [2];
  char acStack_88 [20];
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  byte bStack_55;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (param_3 != 0) {
    uStack_68 = (uint)*(byte *)(param_3 + 0xbc);
    uStack_64 = (uint)*(byte *)(param_3 + 0xbd);
    uStack_74 = 0x2cdc68e4;
    uStack_70 = param_2;
    uStack_6c = param_4;
    iVar1 = FUN_0ca4ef40(6,0,_FUN_0c6189dc,0x2cc4a27c);
    if (*(char *)(param_3 + 0xbc) != '\0') {
      if (((param_2 == 0) && (param_3 != 0)) && (param_4 != 0)) {
        if (*(char *)(param_3 + 0xbd) == '\0') {
          uVar4 = param_4;
          if (0x1ff < param_4) {
            uVar4 = 0x200;
          }
          func_0x0c595e30(param_3 + 0x2e2,param_3,uVar4);
          *(uint *)(param_3 + 0x4e4) = uVar4;
          iVar1 = FUN_0cb298da();
          if (iVar1 == 0xa5) {
            FUN_0cb2a138(0x2cd147dc,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x600);
            uRam2014a02d = 0;
            func_0x0cbbb510(acStack_88,0,0x52);
            FUN_0cb1f5c0(param_3,param_4,acStack_88);
            auStack_8c[0] = 0;
            FUN_0cb211ac(0,auStack_8c);
            func_0x0cbbb510(auStack_ac,0,0x20);
            iVar1 = FUN_0cb1f80c(param_3,param_4,acStack_88,auStack_8c,auStack_ac);
            if ((iVar1 == 99) && (cRam20149fd1 == '\x04')) {
              FUN_0cb2a138(0x2cd15438,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x610);
            }
            else if ((byte)(acStack_88[0] - 4U) < 2) {
              FUN_0cb2a138(0x2cd15474,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x615);
            }
            else {
              FUN_0cb20350(acStack_88,auStack_8c,auStack_ac);
              uRam20149fcc = 1;
            }
          }
          else {
            FUN_0cb2a138(0x2cd147b8,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x5fd);
            FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c78,0x5fe,1);
            uRam20149fd0 = 2;
            cRam20149fd1 = '\x01';
            (*pcRam2014a020)();
            iVar1 = 99;
          }
          return iVar1;
        }
        uStack_44 = uStack_44 & 0xffffff00;
        uStack_54 = param_2;
        uStack_50 = param_2;
        uStack_4c = param_2;
        uStack_48 = param_2;
        iVar1 = FUN_0c86fa5c();
        if ((iVar1 == 0) || (iVar1 = FUN_0cb21154(), iVar1 == 0)) {
          FUN_0cb2154c(2,param_3,param_4,&uStack_54);
        }
        else {
          bStack_55 = 0;
          iVar1 = FUN_0cb21144(0);
          uStack_74 = 0x2cdc6890;
          uStack_70 = (uint)bStack_55;
          uStack_6c = iVar1;
          FUN_0ca4ef40(6,0,0x2cc4aa04,0x2cc4a27c);
          if ((iVar1 == 0) && (iRam201057e0 != 0)) {
            FUN_0c5f5820(iRam201057e0,8,&bStack_55);
          }
          uStack_74 = 0x2cdc68e4;
          FUN_0ca4ef40(6,0,0x2cc4b658,0x2cc4a27c);
          FUN_0cb2154c(2,param_3,param_4,&uStack_54);
          bStack_55 = 1;
          uVar4 = FUN_0cb21144();
          uStack_74 = 0x2cdc6890;
          uStack_70 = (uint)bStack_55;
          uStack_6c = uVar4;
          FUN_0ca4ef40(6,0,0x2cc4aa04,0x2cc4a27c);
          if ((uVar4 == 0) && (iRam201057e0 != 0)) {
            FUN_0c5f5820(iRam201057e0,8,&bStack_55);
          }
        }
        if (*(char *)(param_3 + 0xbc) != '\0') {
          *(undefined1 *)(param_3 + 0xbc) = 0;
          if (*(int *)(param_3 + 0xb4) != 0) {
            uStack_74 = 0;
            uStack_70 = 0;
            FUN_0c986464(*(int *)(param_3 + 0xb4),0,0,1);
          }
          uStack_74 = 0x2cdc6770;
          FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c);
        }
        iVar1 = 0;
        uVar4 = uStack_54 & 0xff;
        *(undefined1 *)(param_3 + 0x219) = 0;
        if (uVar4 != 0) {
          iVar5 = 0;
          pbVar3 = (byte *)&uStack_54;
          do {
            if (uVar4 == 0x2e) {
              iVar5 = iVar5 + 1;
              if (1 < iVar5) goto LAB_0c6188d0;
            }
            else {
              if (9 < uVar4 - 0x30) goto LAB_0c6188d0;
              iVar1 = iVar1 + 1;
            }
            pbVar3 = pbVar3 + 1;
            uVar4 = (uint)*pbVar3;
          } while (uVar4 != 0);
          if (0 < iVar1) {
            FUN_0ca46938(param_3 + 0x219,0x11,0x2cbe8de4,&uStack_54);
          }
        }
LAB_0c6188d0:
        uStack_70 = 0x2cc4b470;
        if ((*(byte *)(param_3 + 0x1f2) & 1) != 0) {
          uStack_70 = 0x2cc7963c;
        }
        *(byte *)(param_3 + 0x1f2) = *(byte *)(param_3 + 0x1f2) | 2;
        uStack_74 = 0x2cdc68e4;
        iVar1 = FUN_0ca4ef40(6,0,0x2cc4b68c,0x2cc4a27c);
        if (*(char *)(param_3 + 0x1f2) == '\x03') {
          iVar1 = FUN_0c618124(param_3 + 0xb4);
        }
        else if (*(int *)(param_3 + 0x22c) == 0) {
          uVar2 = func_0x0c596ed8(0xc617ced,5000);
          *(undefined4 *)(param_3 + 0x22c) = uVar2;
          iVar1 = func_0x0c597040(uVar2,1);
        }
      }
      else {
        uStack_74 = 0x2cdc68e4;
        uStack_70 = param_2;
        iVar1 = FUN_0ca4ef40(3,0,0x2cc4b634,0x2cc4a27c);
        uVar4 = (uint)*(byte *)(param_3 + 0xbd);
        bStack_55 = 1;
        if (uVar4 == 0) {
          if (*(char *)(param_3 + 0xbc) != '\0') {
            *(byte *)(param_3 + 0xbc) = *(byte *)(param_3 + 0xbd);
            if (*(int *)(param_3 + 0xb4) != 0) {
              uStack_74 = uVar4;
              uStack_70 = uVar4;
              FUN_0c986464(*(int *)(param_3 + 0xb4),0);
            }
            uStack_74 = 0x2cdc6770;
            FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c);
          }
          iVar1 = iRam201057e0;
          if (iRam201057e0 != 0) {
            iVar1 = FUN_0c5f5820(iRam201057e0,0,&bStack_55);
          }
        }
        else {
          if (*(char *)(param_3 + 0xbc) != '\0') {
            *(undefined1 *)(param_3 + 0xbc) = 0;
            if (*(int *)(param_3 + 0xb4) != 0) {
              uStack_74 = 0;
              uStack_70 = 0;
              FUN_0c986464(*(int *)(param_3 + 0xb4),0);
            }
            uStack_74 = 0x2cdc6770;
            iVar1 = FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c);
          }
          if (*(code **)(param_3 + 0x230) != (code *)0x0) {
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0;
            uStack_54 = 0;
            *(undefined1 *)(param_3 + 0x1f1) = 4;
            uStack_40 = 0;
            iVar1 = (**(code **)(param_3 + 0x230))(&uStack_54);
          }
          if (*(int *)(param_3 + 0xb4) != 0) {
            uStack_74 = 0x2cdc6858;
            FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c);
            iVar1 = FUN_0c9862c8(*(undefined4 *)(param_3 + 0xb4),1,0);
          }
        }
      }
    }
  }
  return iVar1;
}


