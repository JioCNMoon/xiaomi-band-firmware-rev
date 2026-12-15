// FUN_0c618704 @ 0xc618704  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c618704(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_90 [32];
  undefined2 auStack_70 [2];
  char acStack_6c [20];
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  byte bStack_39;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_5 != 0) {
    uStack_4c = (uint)*(byte *)(param_5 + 0xbc);
    uStack_48 = (uint)*(byte *)(param_5 + 0xbd);
    uStack_58 = 0x2cdc68e4;
    uStack_54 = param_2;
    uStack_50 = param_4;
    param_1 = FUN_0ca4ef40(6,0,_FUN_0c6189dc,0x2cc4a27c);
    if (*(char *)(param_5 + 0xbc) != '\0') {
      if (((param_2 == 0) && (param_3 != 0)) && (param_4 != 0)) {
        if (*(char *)(param_5 + 0xbd) == '\0') {
          uVar4 = param_4;
          if (0x1ff < param_4) {
            uVar4 = 0x200;
          }
          func_0x0c595e30(param_5 + 0x2e2,param_3,uVar4);
          *(uint *)(param_5 + 0x4e4) = uVar4;
          iVar2 = FUN_0cb298da();
          if (iVar2 == 0xa5) {
            FUN_0cb2a138(0x2cd147dc,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x600);
            uRam2014a02d = 0;
            func_0x0cbbb510(acStack_6c,0,0x52);
            FUN_0cb1f5c0(param_3,param_4,acStack_6c);
            auStack_70[0] = 0;
            FUN_0cb211ac(0,auStack_70);
            func_0x0cbbb510(auStack_90,0,0x20);
            iVar2 = FUN_0cb1f80c(param_3,param_4,acStack_6c,auStack_70,auStack_90);
            if ((iVar2 == 99) && (cRam20149fd1 == '\x04')) {
              FUN_0cb2a138(0x2cd15438,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x610);
            }
            else if ((byte)(acStack_6c[0] - 4U) < 2) {
              FUN_0cb2a138(0x2cd15474,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x615);
            }
            else {
              FUN_0cb20350(acStack_6c,auStack_70,auStack_90);
              uRam20149fcc = 1;
            }
          }
          else {
            FUN_0cb2a138(0x2cd147b8,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x5fd);
            FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c78,0x5fe,1);
            uRam20149fd0 = 2;
            cRam20149fd1 = '\x01';
            (*pcRam2014a020)();
            iVar2 = 99;
          }
          return iVar2;
        }
        uStack_28 = uStack_28 & 0xffffff00;
        uStack_38 = param_2;
        uStack_34 = param_2;
        uStack_30 = param_2;
        uStack_2c = param_2;
        iVar2 = FUN_0c86fa5c();
        if ((iVar2 == 0) || (iVar2 = FUN_0cb21154(), iVar2 == 0)) {
          FUN_0cb2154c(2,param_3,param_4,&uStack_38);
        }
        else {
          bStack_39 = 0;
          iVar2 = FUN_0cb21144(0);
          uStack_58 = 0x2cdc6890;
          uStack_54 = (uint)bStack_39;
          uStack_50 = iVar2;
          FUN_0ca4ef40(6,0,0x2cc4aa04,0x2cc4a27c);
          if ((iVar2 == 0) && (iRam201057e0 != 0)) {
            FUN_0c5f5820(iRam201057e0,8,&bStack_39);
          }
          uStack_58 = 0x2cdc68e4;
          FUN_0ca4ef40(6,0,0x2cc4b658,0x2cc4a27c);
          FUN_0cb2154c(2,param_3,param_4,&uStack_38);
          bStack_39 = 1;
          uVar4 = FUN_0cb21144();
          uStack_58 = 0x2cdc6890;
          uStack_54 = (uint)bStack_39;
          uStack_50 = uVar4;
          FUN_0ca4ef40(6,0,0x2cc4aa04,0x2cc4a27c);
          if ((uVar4 == 0) && (iRam201057e0 != 0)) {
            FUN_0c5f5820(iRam201057e0,8,&bStack_39);
          }
        }
        if (*(char *)(param_5 + 0xbc) != '\0') {
          *(undefined1 *)(param_5 + 0xbc) = 0;
          if (*(int *)(param_5 + 0xb4) != 0) {
            uStack_58 = 0;
            uStack_54 = 0;
            FUN_0c986464(*(int *)(param_5 + 0xb4),0,0,1);
          }
          uStack_58 = 0x2cdc6770;
          FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c);
        }
        iVar2 = 0;
        uVar4 = uStack_38 & 0xff;
        *(undefined1 *)(param_5 + 0x219) = 0;
        if (uVar4 != 0) {
          iVar5 = 0;
          pbVar3 = (byte *)&uStack_38;
          do {
            if (uVar4 == 0x2e) {
              iVar5 = iVar5 + 1;
              if (1 < iVar5) goto LAB_0c6188d0;
            }
            else {
              if (9 < uVar4 - 0x30) goto LAB_0c6188d0;
              iVar2 = iVar2 + 1;
            }
            pbVar3 = pbVar3 + 1;
            uVar4 = (uint)*pbVar3;
          } while (uVar4 != 0);
          if (0 < iVar2) {
            FUN_0ca46938(param_5 + 0x219,0x11,0x2cbe8de4,&uStack_38);
          }
        }
LAB_0c6188d0:
        uStack_54 = 0x2cc4b470;
        if ((*(byte *)(param_5 + 0x1f2) & 1) != 0) {
          uStack_54 = 0x2cc7963c;
        }
        *(byte *)(param_5 + 0x1f2) = *(byte *)(param_5 + 0x1f2) | 2;
        uStack_58 = 0x2cdc68e4;
        param_1 = FUN_0ca4ef40(6,0,0x2cc4b68c,0x2cc4a27c);
        if (*(char *)(param_5 + 0x1f2) == '\x03') {
          param_1 = FUN_0c618124(param_5 + 0xb4);
        }
        else if (*(int *)(param_5 + 0x22c) == 0) {
          uVar1 = func_0x0c596ed8(0xc617ced,5000);
          *(undefined4 *)(param_5 + 0x22c) = uVar1;
          param_1 = func_0x0c597040(uVar1,1);
        }
      }
      else {
        uStack_58 = 0x2cdc68e4;
        uStack_54 = param_2;
        param_1 = FUN_0ca4ef40(3,0,0x2cc4b634,0x2cc4a27c);
        uVar4 = (uint)*(byte *)(param_5 + 0xbd);
        bStack_39 = 1;
        if (uVar4 == 0) {
          if (*(char *)(param_5 + 0xbc) != '\0') {
            *(byte *)(param_5 + 0xbc) = *(byte *)(param_5 + 0xbd);
            if (*(int *)(param_5 + 0xb4) != 0) {
              uStack_58 = uVar4;
              uStack_54 = uVar4;
              FUN_0c986464(*(int *)(param_5 + 0xb4),0);
            }
            uStack_58 = 0x2cdc6770;
            FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c);
          }
          param_1 = iRam201057e0;
          if (iRam201057e0 != 0) {
            param_1 = FUN_0c5f5820(iRam201057e0,0,&bStack_39);
          }
        }
        else {
          if (*(char *)(param_5 + 0xbc) != '\0') {
            *(undefined1 *)(param_5 + 0xbc) = 0;
            if (*(int *)(param_5 + 0xb4) != 0) {
              uStack_58 = 0;
              uStack_54 = 0;
              FUN_0c986464(*(int *)(param_5 + 0xb4),0);
            }
            uStack_58 = 0x2cdc6770;
            param_1 = FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c);
          }
          if (*(code **)(param_5 + 0x230) != (code *)0x0) {
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_38 = 0;
            *(undefined1 *)(param_5 + 0x1f1) = 4;
            uStack_24 = 0;
            param_1 = (**(code **)(param_5 + 0x230))(&uStack_38);
          }
          if (*(int *)(param_5 + 0xb4) != 0) {
            uStack_58 = 0x2cdc6858;
            FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c);
            param_1 = FUN_0c9862c8(*(undefined4 *)(param_5 + 0xb4),1,0);
          }
        }
      }
    }
  }
  return param_1;
}


