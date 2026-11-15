//  @ 0xc3a12d0  (thumb)

undefined4 FUN_0c3a12d0(byte *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uStack_44 = 0;
  uStack_40 = 0;
  pbStack_50 = (byte *)0x0;
  iStack_4c = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  iVar1 = func_0x0c076f7e(param_1,0x28);
  if (iVar1 == -1) {
    func_0x0c477d7a(&uStack_44,param_1);
  }
  else {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    func_0x0c45e832(&uStack_2c,param_1,0,iVar1);
    if ((int)(uStack_44 << 0x1f) < 0) {
      func_0x0c4908d4(uStack_3c,uStack_44 & 0xfffffffe);
    }
    uStack_44 = uStack_2c;
    uStack_40 = uStack_28;
    uStack_3c = uStack_24;
    iVar2 = func_0x0c076f7e(param_1,0x29,iVar1);
    if (iVar2 != -1) {
      iVar2 = (iVar2 - iVar1) + -1;
    }
    func_0x0c45e832(&uStack_2c,param_1,iVar1 + 1,iVar2);
    if ((int)(uStack_38 << 0x1f) < 0) {
      func_0x0c4908d4(uStack_30,uStack_38 & 0xfffffffe);
    }
    uStack_38 = uStack_2c;
    uStack_34 = uStack_28;
    uStack_30 = uStack_24;
    FUN_0c3945bc(&uStack_38,&pbStack_50,0x2c,1);
    func_0x0c0761d8(&uStack_38);
  }
  iVar1 = func_0x0c34ccd2(0x200d6204,&uStack_44);
  if (iVar1 == 0) {
LAB_0c3a138a:
    uVar5 = 1;
  }
  else {
    uVar4 = uStack_40;
    if (-1 < (int)((uStack_44 & 0xff) << 0x1f)) {
      uVar4 = (uStack_44 & 0xff) >> 1;
    }
    *param_2 = *(undefined1 *)(iVar1 + 0x14);
    if (uVar4 == 0xc) {
      iVar1 = func_0x0c4593c0(&uStack_44,0x2c70785f);
      if (iVar1 == 0) {
        if (iStack_4c - (int)pbStack_50 != 0x30) {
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
        uVar5 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 4) = uVar5;
        if ((int)((uint)pbStack_50[0xc] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 0x14);
        }
        else {
          pbVar3 = pbStack_50 + 0xd;
        }
        uVar5 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 8) = uVar5;
        if ((int)((uint)pbStack_50[0x18] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 0x20);
        }
        else {
          pbVar3 = pbStack_50 + 0x19;
        }
        uVar5 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 0xc) = uVar5;
        if ((int)((uint)pbStack_50[0x24] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 0x2c);
        }
        else {
          pbVar3 = pbStack_50 + 0x25;
        }
        uVar5 = func_0x0c3b4bc8(pbVar3);
        *(undefined4 *)(param_2 + 0x10) = uVar5;
      }
    }
    else if ((uVar4 == 5) && (iVar1 = func_0x0c4593c0(&uStack_44,0x2c74630c), iVar1 == 0)) {
      if (iStack_4c - (int)pbStack_50 == 0xc) {
        param_2[0x1c] = 0;
        if ((int)((uint)*pbStack_50 << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbStack_50 + 8);
        }
        else {
          pbVar3 = pbStack_50 + 1;
        }
      }
      else {
        if (iStack_4c - (int)pbStack_50 != 0x18) goto LAB_0c3a13d4;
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
      uVar5 = func_0x0c065b16(pbVar3);
      *(undefined4 *)(param_2 + 0x18) = uVar5;
    }
    uVar5 = 0;
  }
  func_0x0c1812d2(&pbStack_50);
  func_0x0c0761d8(&uStack_44);
  return uVar5;
}


