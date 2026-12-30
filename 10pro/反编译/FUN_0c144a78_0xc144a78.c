// FUN_0c144a78 @ 0xc144a78  (thumb)

int FUN_0c144a78(int param_1,undefined4 *param_2,byte *param_3,undefined4 param_4,undefined4 param_5
                )

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r9;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = iRam200b24d4;
  pbVar2 = (byte *)&uStack_34;
  uStack_34 = uRam2ccc0df8;
  uStack_30 = uRam2ccc0dfc;
  uStack_2c = uRam2ccc0e00;
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2bc8c,0xbf,0);
LAB_0c144bc2:
    FUN_0c124180(0x2cb2bc8c,0xc2,unaff_r9);
  }
  else {
    unaff_r9 = iRam200b24d4;
    if (iRam200b24d4 == 0) goto LAB_0c144bc2;
    if ((param_3 == (byte *)0x0) && (param_3 = pbVar2, 0 < *(int *)(iRam200b24d4 + 0x2c))) {
      uStack_34 = CONCAT31((int3)((uint)uRam2ccc0df8 >> 8),*(undefined1 *)(iRam200b24d4 + 0x30));
    }
    pbVar2 = (byte *)screen_init(0xf0);
    if (pbVar2 == (byte *)0x0) {
      return 0xc;
    }
    *(uint *)(pbVar2 + 0x40) = *(uint *)(pbVar2 + 0x40) | 0x8000;
    FUN_0c149710();
    FUN_0c1428dc(pbVar2);
    if (param_3[3] == 1) {
      *(uint *)(pbVar2 + 0x40) = *(uint *)(pbVar2 + 0x40) | 0x1000;
      uVar4 = *(undefined4 *)(param_3 + 8);
      if (*(int *)(param_3 + 4) == 0) goto LAB_0c144b82;
LAB_0c144ada:
      iVar3 = FUN_0c0e0184(pbVar2);
    }
    else {
      uVar4 = *(undefined4 *)(param_3 + 8);
      if (*(int *)(param_3 + 4) != 0) goto LAB_0c144ada;
LAB_0c144b82:
      iVar3 = FUN_0c0dff68(pbVar2,uVar4,1);
    }
    if (iVar3 != 0) {
      iVar3 = 0xc;
      goto LAB_0c144b5a;
    }
    iVar3 = FUN_0c14a090(pbVar2);
    if (iVar3 != 0) {
      iVar3 = -iVar3;
      goto LAB_0c144b5a;
    }
    if (param_3[2] == 0) {
      iVar3 = FUN_0c145ccc(0,&uStack_38);
      if ((iVar3 < 0) || (iVar3 = FUN_0c145dd4(0), iVar3 < 0)) {
        iVar3 = -iVar3;
        goto LAB_0c144b5a;
      }
    }
    else {
      uStack_38 = (uint)*param_3;
    }
    iVar3 = FUN_0c14910c(pbVar2,uStack_38,&UNK_0c204a21,param_4);
    if (iVar3 == 0) {
      FUN_0c130ab8(pbVar2 + 0xc4,iVar1 + 0xc4,0x1f);
      *(undefined4 *)(pbVar2 + 0xec) = param_5;
      *(int *)(pbVar2 + 0xe8) = param_1;
      FUN_0c142908(pbVar2);
      *(uint *)(pbVar2 + 0x40) = *(uint *)(pbVar2 + 0x40) & 0xffffffe7;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(pbVar2 + 0x2c);
      }
      FUN_0c149170(pbVar2);
      return 0;
    }
  }
  iVar3 = 0x10;
LAB_0c144b5a:
  pbVar2[8] = 0;
  pbVar2[9] = 0;
  pbVar2[10] = 0;
  pbVar2[0xb] = 0;
  FUN_0c14595c(pbVar2,1);
  return iVar3;
}


