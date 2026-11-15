//  @ 0xc3a12d2  (thumb)

undefined4 FUN_0c3a12d2(byte *param_1,undefined1 *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  
  pbStack_50 = param_3;
  pbStack_4c = param_3;
  pbStack_48 = param_3;
  pbStack_44 = param_3;
  pbStack_40 = param_3;
  pbStack_3c = param_3;
  iVar1 = func_0x0c076f7e(param_1,0x28);
  if (iVar1 == -1) {
    func_0x0c477d7a(&pbStack_44,param_1);
  }
  else {
    pbStack_38 = (byte *)0x0;
    pbStack_34 = (byte *)0x0;
    pbStack_30 = (byte *)0x0;
    func_0x0c45e832(&pbStack_2c,param_1,0,iVar1);
    if ((int)pbStack_44 << 0x1f < 0) {
      func_0x0c4908d4(pbStack_3c,(uint)pbStack_44 & 0xfffffffe);
    }
    pbStack_44 = pbStack_2c;
    pbStack_40 = pbStack_28;
    pbStack_3c = pbStack_24;
    iVar2 = func_0x0c076f7e(param_1,0x29,iVar1);
    if (iVar2 != -1) {
      iVar2 = (iVar2 - iVar1) + -1;
    }
    func_0x0c45e832(&pbStack_2c,param_1,iVar1 + 1,iVar2);
    if ((int)pbStack_38 << 0x1f < 0) {
      func_0x0c4908d4(pbStack_30,(uint)pbStack_38 & 0xfffffffe);
    }
    pbStack_38 = pbStack_2c;
    pbStack_34 = pbStack_28;
    pbStack_30 = pbStack_24;
    FUN_0c3945bc(&pbStack_38,&pbStack_50,0x2c,1);
    func_0x0c0761d8(&pbStack_38);
  }
  iVar1 = func_0x0c34ccd2(0x200d6204,&pbStack_44);
  if (iVar1 == 0) {
LAB_0c3a138a:
    uVar4 = 1;
  }
  else {
    pbVar3 = pbStack_40;
    if (-1 < (int)(((uint)pbStack_44 & 0xff) << 0x1f)) {
      pbVar3 = (byte *)(((uint)pbStack_44 & 0xff) >> 1);
    }
    *param_2 = *(undefined1 *)(iVar1 + 0x14);
    if (pbVar3 == (byte *)0xc) {
      iVar1 = func_0x0c4593c0(&pbStack_44,0x2c70785f);
      if (iVar1 == 0) {
        if ((int)pbStack_4c - (int)pbStack_50 != 0x30) {
LAB_0c3a13d4:
          if ((int)((uint)*param_1 << 0x1f) < 0) {
            param_1 = *(byte **)(param_1 + 8);
          }
          else {
            param_1 = param_1 + 1;
          }
          FUN_0c398e48(1,0x2c7462f8,0x2c7462de,param_1);
          goto LAB_0c3a138a;
        }
        if ((int)((uint)*pbStack_50 << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 8);
        }
        else {
          pbVar3 = pbStack_50 + 1;
        }
        uVar4 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 4) = uVar4;
        if ((int)((uint)pbStack_50[0xc] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 0x14);
        }
        else {
          pbVar3 = pbStack_50 + 0xd;
        }
        uVar4 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 8) = uVar4;
        if ((int)((uint)pbStack_50[0x18] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 0x20);
        }
        else {
          pbVar3 = pbStack_50 + 0x19;
        }
        uVar4 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 0xc) = uVar4;
        if ((int)((uint)pbStack_50[0x24] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 0x2c);
        }
        else {
          pbVar3 = pbStack_50 + 0x25;
        }
        uVar4 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 0x10) = uVar4;
      }
    }
    else if ((pbVar3 == (byte *)0x5) &&
            (iVar1 = func_0x0c4593c0(&pbStack_44,0x2c74630c), iVar1 == 0)) {
      if ((int)pbStack_4c - (int)pbStack_50 == 0xc) {
        param_2[0x1c] = 0;
        if ((int)((uint)*pbStack_50 << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 8);
        }
        else {
          pbVar3 = pbStack_50 + 1;
        }
      }
      else {
        if ((int)pbStack_4c - (int)pbStack_50 != 0x18) goto LAB_0c3a13d4;
        iVar1 = func_0x0c34ccd2(0x200d6254,pbStack_50 + 0xc);
        if (iVar1 == 0) goto LAB_0c3a138a;
        param_2[0x1c] = *(undefined1 *)(iVar1 + 0x14);
        if ((int)((uint)*pbStack_50 << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 8);
        }
        else {
          pbVar3 = pbStack_50 + 1;
        }
      }
      uVar4 = func_0x0c065b16(pbVar3);
      *(undefined4 *)(param_2 + 0x18) = uVar4;
    }
    uVar4 = 0;
  }
  func_0x0c1812d2(&pbStack_50);
  func_0x0c0761d8(&pbStack_44);
  return uVar4;
}


