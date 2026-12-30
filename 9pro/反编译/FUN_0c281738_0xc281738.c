// FUN_0c281738 @ 0xc281738  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c281738(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_r7;
  
  uVar5 = (uint)*(byte *)(param_1 + 0xc);
  iVar4 = *param_4;
  if (iVar4 == 0) {
    FUN_0c06b0e8(3,0x2c6bf70e,0x2c624167,0x2c6bfec7);
  }
  else {
    FUN_0c066740(0x200cde1c,0x14);
    iRam200cdec8 = FUN_0c3c8ca8(iVar4);
    *(byte *)(iRam200cdec8 + 0x4c) = *(byte *)(iRam200cdec8 + 0x4c) & 0xfe;
    FUN_0c3c8ab4();
    iVar4 = iRam200cdec8;
    *(undefined **)(iRam200cdec8 + 0x54) = &UNK_0c2f91d5;
    iVar1 = FUN_0c1f1d6c(iVar4,0);
    func_0x0c4349c0(unaff_r7 + 5,0,0x24);
    unaff_r7[4] = &UNK_0c2f92c9;
    unaff_r7[6] = iVar4;
    unaff_r7[9] = 0xc2fa005;
    unaff_r7[0xb] = uVar5;
    if (uVar5 == 3) {
      uRam200cde9e = 0;
      unaff_r7[9] = 0xc2fa079;
      iVar4 = FUN_0c0645e0(0x2c6bf733);
      if (iVar4 != 0) {
        *unaff_r7 = _FUN_0c281904;
        unaff_r7[2] = _FUN_0c28190c;
        unaff_r7[1] = 0xff333333;
        unaff_r7[3] = 0xff277af7;
        uVar2 = FUN_0c2f3b20(0x200c90a8);
        uVar3 = FUN_0c1bf09c(iVar1);
        *(undefined4 *)(iVar1 + 0x38) = uVar3;
        FUN_0c1baf58(uVar3,0x150,0x1e0);
        FUN_0c1f0074(*(undefined4 *)(iVar1 + 0x38),0,0);
        FUN_0c1bbaba(*(undefined4 *)(iVar1 + 0x38),2);
        FUN_0c1bbaba(*(undefined4 *)(iVar1 + 0x38),0x10);
        FUN_0c1c2f4a(*(undefined4 *)(iVar1 + 0x38),0,0);
        FUN_0c1c2faa(*(undefined4 *)(iVar1 + 0x38),0,0);
        uVar3 = FUN_0c1debbc(*(undefined4 *)(iVar1 + 0x38));
        FUN_0c1c305a(uVar3,uVar2,0);
        FUN_0c1baf58(uVar3,0x150,0x27d1);
        FUN_0c1c2f0a(uVar3,0x30,0);
        FUN_0c1c2f1a(uVar3,0x30,0);
        vibrate_custom_timer_cb(uVar3,iVar4);
        FUN_0c1c303a(uVar3,0xffffffff,0);
        *(undefined4 *)(iVar1 + 0x44) = uVar3;
        FUN_0c1f4e48(iVar1,5,unaff_r7 + 4,2);
        FUN_0c1bc880(iVar1);
        FUN_0c1bafe2(*(undefined4 *)(iVar1 + 0x38),2,0,0x60);
        FUN_0c1bafe2(*(undefined4 *)(iVar1 + 0x44),2,0,0x10);
        FUN_0c1bafe2(*(undefined4 *)(iVar1 + 0x54),4,0x55,0xffffffdc);
        FUN_0c1bafe2(*(undefined4 *)(iVar1 + 0x58),6,0xffffffab,0xffffffdc);
      }
    }
    else {
      wrist_wear_status_init(iVar1,5,0,*(undefined4 *)(uVar5 * 4 + 0x200cde44));
    }
  }
  return;
}


