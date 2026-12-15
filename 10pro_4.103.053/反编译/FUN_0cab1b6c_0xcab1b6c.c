// FUN_0cab1b6c @ 0xcab1b6c  (thumb)

void FUN_0cab1b6c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 auStack_30 [12];
  int iStack_24;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uStack_3e = 0;
  uStack_32 = 0;
  uStack_36 = 0;
  uStack_34 = 0;
  uStack_3c = (undefined2)param_2;
  uStack_3a = (undefined2)((uint)param_2 >> 0x10);
  uStack_38 = (undefined2)param_3;
  uStack_40 = uVar1;
  psVar2 = (short *)FUN_0c914ed4(0x160);
  if (psVar2 == (short *)0x0) {
    FUN_0c914ef4();
    iVar3 = FUN_0caaf2b4(0x2cd07f80);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd0800c);
    }
  }
  else {
    FUN_0caa8730(auStack_30,param_2,param_3);
    iVar3 = FUN_0caa9494(auStack_30,0x2ce42a40,psVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_0caaf2b4(0x2cd07f80);
      if (iVar3 != 0) {
        if (iStack_24 == 0) {
          iStack_24 = 0x2cbccee8;
        }
        FUN_0c1e805c(0x2cd08038,0x2ce46918,iStack_24);
      }
    }
    else {
      if (((char)*psVar2 != '\x01') && (param_4 == 0)) {
        iVar3 = FUN_0caaf2b4(0x2cd07f80);
        if (iVar3 == 0) {
          return;
        }
        FUN_0c1e805c(0x2cd08064);
        return;
      }
      iVar3 = FUN_0cabb2cc(uVar1,psVar2);
      if (iVar3 == 0) {
        uVar4 = FUN_0caaf2b4(0x2cd07f80);
        if (3 < uVar4) {
          FUN_0c1e805c(0x2cd08090);
        }
      }
      else {
        iVar3 = FUN_0cabd6f4(uVar1,psVar2);
        if (iVar3 == 0) {
          uVar4 = FUN_0caaf2b4(0x2cd07f80);
          if (3 < uVar4) {
            FUN_0c1e805c(0x2cd080b8);
          }
        }
        else if ((char)*psVar2 == '\x16') {
          uVar4 = FUN_0caaf2b4(0x2cd07f80);
          if (3 < uVar4) {
            FUN_0c1e805c(0x2cd080dc);
          }
          FUN_0caba4a8(param_1,psVar2);
        }
        else if (((char)*psVar2 == '\x01') && (2 < *(byte *)((int)psVar2 + 1) - 0x1d)) {
          uVar4 = FUN_0caaf2b4(0x2cd07f80);
          if (3 < uVar4) {
            FUN_0c1e805c(0x2cd08100);
          }
          FUN_0caaaa90(uVar1,psVar2);
        }
        else {
          if (*psVar2 == 0xd02) {
            uVar4 = FUN_0caaf2b4(0x2cd07f80);
            if (2 < uVar4) {
              FUN_0c1e805c(0x2cd08124);
            }
            FUN_0cab2c60(uVar1);
          }
          uVar4 = FUN_0caaf2b4(0x2cd07f80);
          if (3 < uVar4) {
            FUN_0c1e805c(0x2cd0815c);
          }
          uStack_34 = SUB42(psVar2,0);
          uStack_32 = (undefined2)((uint)psVar2 >> 0x10);
          FUN_0cab2fac(0,&uStack_40);
        }
      }
      FUN_0caa95fc(0x2ce42a40,psVar2);
    }
    FUN_0c914ef4(psVar2);
  }
  return;
}


