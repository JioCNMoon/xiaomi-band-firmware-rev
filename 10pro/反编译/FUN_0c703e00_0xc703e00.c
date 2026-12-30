// FUN_0c703e00 @ 0xc703e00  (thumb)

undefined4 FUN_0c703e00(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 unaff_r8;
  bool bVar6;
  byte bStack_31;
  
  uVar5 = 0;
  iVar2 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_3 + 0xc);
  uVar4 = 0x297dfe24;
LAB_0c703e26:
  while (uVar4 == 0x5a12a514) {
    unaff_r8 = *(undefined4 *)(param_2 + 0xc);
    uVar5 = FUN_0c703964(param_1,param_2,param_3);
LAB_0c703f18:
    uVar4 = 0x8db76bd;
  }
  if (uVar4 < 0x5a12a515) {
    if (uVar4 == 0x38fc0c5f) {
LAB_0c703e58:
      uVar4 = 0xccce2ea;
      goto LAB_0c703e26;
    }
    if (uVar4 < 0x38fc0c60) {
      if (uVar4 == 0xccce2ea) {
        uVar4 = 0x8f1318e;
      }
      else if (uVar4 < 0xccce2eb) {
        if (uVar4 == 0x8db76bd) {
          *(undefined4 *)(param_1 + 0xc) = unaff_r8;
          return uVar5;
        }
        uVar1 = 0x8f1318e;
LAB_0c703e4c:
        if (uVar4 == uVar1) {
          uVar4 = 0x92bfbfad;
        }
      }
      else if ((uVar4 == 0x297dfe24) && (uVar4 = 0xf71640ab, iVar2 == iVar3)) {
        uVar4 = 0x5a12a514;
      }
      goto LAB_0c703e26;
    }
    if (uVar4 == 0x57229c90) {
      FUN_0c702ab0(param_1,0);
      unaff_r8 = 0;
      uVar5 = 1;
      uVar4 = 0x6bb7d1f2;
      goto LAB_0c703e26;
    }
    if (uVar4 < 0x57229c91) {
      if (uVar4 == 0x42263e01) {
        unaff_r7 = FUN_0c7036d0(param_2,param_3);
        bStack_31 = 0 < unaff_r7;
        uVar4 = 0xc947d558;
      }
      else if (uVar4 == 0x445ee0ab) {
        unaff_r8 = *(undefined4 *)(param_2 + 0xc);
        uVar5 = FUN_0c703aa4(param_1,param_2,param_3);
LAB_0c703efa:
        uVar4 = 0x5dc8326c;
      }
      goto LAB_0c703e26;
    }
    if (uVar4 != 0x58b667eb) goto LAB_0c703e26;
    unaff_r7 = FUN_0c7036d0(param_2,param_3);
  }
  else {
    if (uVar4 == 0x92bfbfad) goto LAB_0c703f18;
    if (uVar4 < 0x92bfbfae) {
      if (uVar4 == 0x6bb7d1f2) goto LAB_0c703e58;
      if (0x6bb7d1f2 < uVar4) {
        uVar1 = 0x6d381a73;
        goto LAB_0c703e4c;
      }
      bVar6 = uVar4 < 0x5d39a14d;
      if (uVar4 == 0x5d39a14d) {
        uVar4 = unaff_r7 >> 0x20 & 0xc25de448;
        if (bVar6) {
          uVar4 = 0x57229c90;
        }
      }
      else if (uVar4 == 0x5dc8326c) {
        unaff_r8 = *(undefined4 *)(param_2 + 0xc);
        uVar5 = FUN_0c703aa4(param_1,param_2,param_3);
        uVar4 = 0x6d381a73;
      }
      goto LAB_0c703e26;
    }
    if (uVar4 == 0xc947d558) {
      uVar4 = 0x5d39a14d;
      if ((bStack_31 & 1) != 0) {
        uVar4 = 0xc65b325c;
      }
      goto LAB_0c703e26;
    }
    if (uVar4 < 0xc947d559) {
      if (uVar4 == 0xc25de448) {
        unaff_r8 = *(undefined4 *)(param_3 + 0xc);
        uVar5 = FUN_0c703aa4(param_1,param_3,param_2);
        uVar4 = 0x6bb7d1f2;
      }
      else if (uVar4 == 0xc65b325c) goto LAB_0c703efa;
      goto LAB_0c703e26;
    }
    if (uVar4 != 0xf71640ab) goto LAB_0c703e26;
  }
  uVar4 = 0x42263e01;
  goto LAB_0c703e26;
}


