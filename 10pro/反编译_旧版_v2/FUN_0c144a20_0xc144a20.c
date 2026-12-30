// FUN_0c144a20 @ 0xc144a20  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c144bb8) */

int FUN_0c144a20(void)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  byte *in_r3;
  undefined4 unaff_r4;
  undefined4 in_lr;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = iRam200b24d4;
  if (*(byte *)(iRam200b24d4 + 0x31) < *(byte *)(iRam200b24d4 + 0x30)) goto LAB_0c144a4e;
  do {
    if ((*(code **)(iVar1 + 0xe8) == (code *)0x0) || (*(int *)(iVar1 + 0x38) == 0))
    goto LAB_0c144a62;
    (**(code **)(iVar1 + 0xe8))(*(int *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0xec));
    func_0x0c124180(0x2cb2bc8c,0x95,0x2cb22bec);
LAB_0c144a4e:
    iVar2 = func_0x0c145ad0(iVar1);
  } while (-1 < iVar2);
  func_0x0c124180(0x2cb2bc8c,0x83,0);
LAB_0c144a62:
  func_0x0c124180(0x2cb2bc8c,0x8b,0);
  iVar1 = iRam200b24d4;
  uStack_28 = 0xd4;
  pbVar3 = (byte *)&uStack_38;
  uStack_38 = uRam2ccc0df8;
  uStack_34 = uRam2ccc0dfc;
  uStack_30 = uRam2ccc0e00;
  if (iRam200b24d4 == 0) {
    func_0x0c124180(0x2cb2bc8c,0xc2,0);
  }
  else {
    if ((in_r3 == (byte *)0x0) && (in_r3 = pbVar3, 0 < *(int *)(iRam200b24d4 + 0x2c))) {
      uStack_38 = CONCAT31((int3)((uint)uRam2ccc0df8 >> 8),*(undefined1 *)(iRam200b24d4 + 0x30));
    }
    pbVar3 = (byte *)screen_init(0xf0);
    if (pbVar3 == (byte *)0x0) {
      return 0xc;
    }
    *(uint *)(pbVar3 + 0x40) = *(uint *)(pbVar3 + 0x40) | 0x8000;
    func_0x0c149710();
    func_0x0c1428dc(pbVar3);
    if (in_r3[3] == 1) {
      *(uint *)(pbVar3 + 0x40) = *(uint *)(pbVar3 + 0x40) | 0x1000;
      uVar4 = *(undefined4 *)(in_r3 + 8);
      if (*(int *)(in_r3 + 4) != 0) goto LAB_0c144ada;
LAB_0c144b82:
      iVar2 = func_0x0c0dff68(pbVar3,uVar4,1);
    }
    else {
      uVar4 = *(undefined4 *)(in_r3 + 8);
      if (*(int *)(in_r3 + 4) == 0) goto LAB_0c144b82;
LAB_0c144ada:
      iVar2 = func_0x0c0e0184(pbVar3);
    }
    if (iVar2 != 0) {
      iVar2 = 0xc;
      goto LAB_0c144b5a;
    }
    iVar2 = func_0x0c14a090(pbVar3);
    if (iVar2 != 0) {
      iVar2 = -iVar2;
      goto LAB_0c144b5a;
    }
    if (in_r3[2] == 0) {
      iVar2 = func_0x0c145ccc(0,&uStack_3c);
      if ((iVar2 < 0) || (iVar2 = func_0x0c145dd4(0), iVar2 < 0)) {
        iVar2 = -iVar2;
        goto LAB_0c144b5a;
      }
    }
    else {
      uStack_3c = (uint)*in_r3;
    }
    iVar2 = func_0x0c14910c(pbVar3,uStack_3c,&UNK_0c204a21,unaff_r4);
    if (iVar2 == 0) {
      func_0x0c130ab8(pbVar3 + 0xc4,iVar1 + 0xc4,0x1f);
      *(undefined4 *)(pbVar3 + 0xec) = in_lr;
      pbVar3[0xe8] = 0xb;
      pbVar3[0xe9] = 0;
      pbVar3[0xea] = 0;
      pbVar3[0xeb] = 0;
      FUN_0c142908(pbVar3);
      *(uint *)(pbVar3 + 0x40) = *(uint *)(pbVar3 + 0x40) & 0xffffffe7;
      if (extraout_r1 != (undefined4 *)0x0) {
        *extraout_r1 = *(undefined4 *)(pbVar3 + 0x2c);
      }
      func_0x0c149170(pbVar3);
      return 0;
    }
  }
  iVar2 = 0x10;
LAB_0c144b5a:
  pbVar3[8] = 0;
  pbVar3[9] = 0;
  pbVar3[10] = 0;
  pbVar3[0xb] = 0;
  func_0x0c14595c(pbVar3,1);
  return iVar2;
}


