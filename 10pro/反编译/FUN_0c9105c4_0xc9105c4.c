// FUN_0c9105c4 @ 0xc9105c4  (thumb)

void FUN_0c9105c4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x260) == 0) {
LAB_0c910616:
      uStack_30 = 0;
      FUN_0c910208(param_1,0,0,8);
      goto LAB_0c910624;
    }
    if (*(int *)(param_1 + 0x290) == 0) {
LAB_0c91067e:
      iVar1 = FUN_0c689664(0x38);
      if (iVar1 != 0) {
        FUN_0c863a34(iVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
      }
      *(int *)(param_1 + 0x290) = iVar1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f)) goto LAB_0c91063e;
    }
    uVar3 = *(uint *)(param_1 + 0x260);
    uVar5 = *(undefined4 *)(param_1 + 0x264);
    if (uVar3 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar3 << 1));
      iVar1 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uVar3) {
        uVar6 = 0xc9106a3;
        uVar5 = heapcheck();
        iStack_40 = param_1;
        uStack_3c = uVar3;
        puStack_38 = auStack_28;
        uStack_34 = uVar6;
        iVar1 = func_0x0ca01068();
        iVar2 = func_0x0ca001a0(uVar5);
        if (iVar1 == 2) {
          FUN_0c9100c0(iVar2,2);
          return;
        }
        if (iVar1 == 4) {
          uVar3 = func_0x0ca008f0(*(undefined4 *)(iVar2 + 0x2a4));
          if (uVar3 < 0xfa) {
            FUN_0c910208(iVar2,0,0,0x10,0);
          }
        }
        else if ((iVar1 == 1) && (iVar1 = func_0x0ca00f78(), iVar1 != 0)) {
          uVar5 = func_0x0ca00be0();
          *(undefined4 *)(iVar2 + 0x2a4) = uVar5;
          func_0x0ca00650(iVar1,&uStack_48);
          *(undefined4 *)(iVar2 + 0x29c) = uStack_48;
          *(undefined4 *)(iVar2 + 0x2a0) = uStack_44;
        }
        return;
      }
      uVar4 = uVar3 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar4);
      uStack_24 = uVar4 | 1;
      uStack_20 = uVar3;
      iStack_1c = iVar1;
    }
    func_0x0ca00680(iVar1,uVar5,uVar3 + 1);
  }
  else {
    if (*(byte *)(param_1 + 0x25c) >> 1 == 0) goto LAB_0c910616;
    if (*(int *)(param_1 + 0x290) == 0) goto LAB_0c91067e;
LAB_0c91063e:
    uStack_24 = *(uint *)(param_1 + 0x25c);
    uStack_20 = *(uint *)(param_1 + 0x260);
    iStack_1c = *(int *)(param_1 + 0x264);
  }
  FUN_0c910388(param_1,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  uStack_30 = 0;
  FUN_0c910208(param_1,0,0,4);
LAB_0c910624:
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),1);
  return;
}


