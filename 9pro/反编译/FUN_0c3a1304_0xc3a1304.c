//  @ 0xc3a1304  (thumb)

undefined4 FUN_0c3a1304(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *unaff_r4;
  undefined4 uVar5;
  int *unaff_r5;
  undefined1 *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *piVar6;
  
  unaff_r7[6] = param_3;
  unaff_r7[7] = param_3;
  unaff_r7[8] = param_3;
  func_0x0c45e832();
  if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
    func_0x0c4908d4(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  iVar2 = unaff_r5[1];
  iVar3 = unaff_r5[2];
  *unaff_r8 = *unaff_r5;
  unaff_r8[1] = iVar2;
  unaff_r8[2] = iVar3;
  func_0x0c076f7e();
  func_0x0c45e832();
  piVar6 = unaff_r7 + 6;
  if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
    func_0x0c4908d4(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
  }
  iVar2 = unaff_r5[1];
  iVar3 = unaff_r5[2];
  *piVar6 = *unaff_r5;
  unaff_r7[7] = iVar2;
  unaff_r7[8] = iVar3;
  FUN_0c3945bc(piVar6);
  func_0x0c0761d8(piVar6);
  iVar2 = func_0x0c34ccd2(0x200d6204);
  if (iVar2 == 0) {
LAB_0c3a138a:
    uVar5 = 1;
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
      uVar4 = unaff_r7[4];
    }
    else {
      uVar4 = (uint)(*(byte *)(unaff_r7 + 3) >> 1);
    }
    *unaff_r6 = *(undefined1 *)(iVar2 + 0x14);
    if (uVar4 == 0xc) {
      iVar2 = func_0x0c4593c0();
      if (iVar2 == 0) {
        pbVar1 = (byte *)*unaff_r7;
        if (unaff_r7[1] - (int)pbVar1 != 0x30) {
LAB_0c3a13d4:
          if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
            pbVar1 = *(byte **)(unaff_r4 + 8);
          }
          else {
            pbVar1 = unaff_r4 + 1;
          }
          FUN_0c398e48(1,0x2c7462f8,0x2c7462de,pbVar1);
          goto LAB_0c3a138a;
        }
        if ((int)((uint)*pbVar1 << 0x1f) < 0) {
          pbVar1 = *(byte **)(pbVar1 + 8);
        }
        else {
          pbVar1 = pbVar1 + 1;
        }
        uVar5 = func_0x0c3b4bc8(pbVar1);
        *(undefined4 *)(unaff_r6 + 4) = uVar5;
        iVar2 = *unaff_r7;
        if ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar2 + 0x14);
        }
        else {
          iVar2 = iVar2 + 0xd;
        }
        uVar5 = func_0x0c3b4bc8(iVar2);
        *(undefined4 *)(unaff_r6 + 8) = uVar5;
        iVar2 = *unaff_r7;
        if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar2 + 0x20);
        }
        else {
          iVar2 = iVar2 + 0x19;
        }
        uVar5 = func_0x0c3b4bc8(iVar2);
        *(undefined4 *)(unaff_r6 + 0xc) = uVar5;
        iVar2 = *unaff_r7;
        if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f) < 0) {
          iVar2 = *(int *)(iVar2 + 0x2c);
        }
        else {
          iVar2 = iVar2 + 0x25;
        }
        uVar5 = func_0x0c3b4bc8(iVar2);
        *(undefined4 *)(unaff_r6 + 0x10) = uVar5;
      }
    }
    else if ((uVar4 == 5) && (iVar2 = func_0x0c4593c0(), iVar2 == 0)) {
      pbVar1 = (byte *)*unaff_r7;
      if (unaff_r7[1] - (int)pbVar1 == 0xc) {
        unaff_r6[0x1c] = 0;
        if ((int)((uint)*pbVar1 << 0x1f) < 0) {
          pbVar1 = *(byte **)(pbVar1 + 8);
        }
        else {
          pbVar1 = pbVar1 + 1;
        }
      }
      else {
        if (unaff_r7[1] - (int)pbVar1 != 0x18) goto LAB_0c3a13d4;
        iVar2 = func_0x0c34ccd2(0x200d6254,pbVar1 + 0xc);
        if (iVar2 == 0) goto LAB_0c3a138a;
        pbVar1 = (byte *)*unaff_r7;
        unaff_r6[0x1c] = *(undefined1 *)(iVar2 + 0x14);
        if ((int)((uint)*pbVar1 << 0x1f) < 0) {
          pbVar1 = *(byte **)(pbVar1 + 8);
        }
        else {
          pbVar1 = pbVar1 + 1;
        }
      }
      uVar5 = func_0x0c065b16(pbVar1);
      *(undefined4 *)(unaff_r6 + 0x18) = uVar5;
    }
    uVar5 = 0;
  }
  func_0x0c1812d2();
  func_0x0c0761d8();
  return uVar5;
}


