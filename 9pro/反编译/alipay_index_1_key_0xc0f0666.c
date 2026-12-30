// alipay_index_1_key @ 0xc0f0666  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_index_1_key(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_r4;
  int unaff_r5;
  
  iVar2 = FUN_0c071170();
  unaff_r4[7] = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0x2c647524;
  }
  else {
    iVar2 = FUN_0c071170(0x58);
    unaff_r4[10] = iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(unaff_r4 + 2) = 1;
      *(undefined1 *)((int)unaff_r4 + 10) = 0;
      unaff_r4[0xb] = unaff_r5;
      *(int **)unaff_r4[9] = unaff_r4;
      puVar1 = _FUN_0c0f0740;
      *(int **)unaff_r4[8] = unaff_r4;
      *(int **)unaff_r4[7] = unaff_r4;
      if (puVar1[1] == 0) {
        capture_notify(uRam200ba4d8,puVar1);
        FUN_0c06b0e8(6,0x2c647574,0x2c7439c5,0x2c649c87);
      }
      FUN_0c09996e(_FUN_0c0f0740);
      puVar4 = (undefined4 *)unaff_r4[10];
      *puVar1 = unaff_r4;
      *puVar4 = unaff_r4;
      func_0x0c4349f0(unaff_r4[0xb]);
      unaff_r4[5] = 0;
      unaff_r4[6] = 0x200a16d8;
      unaff_r4[4] = 0x200a16d8;
      uVar3 = uRam200ba4d8;
      unaff_r4[3] = (int)unaff_r4;
      capture_notify(uVar3,unaff_r4[9]);
      capture_notify(uRam200ba4d8,unaff_r4[8]);
      capture_notify(uRam200ba4d8,unaff_r4[7]);
      capture_notify(uRam200ba4d8,unaff_r4[10]);
      *unaff_r4 = (int)piRam200a1640;
      unaff_r4[1] = 0x200a1640;
      piRam200a1640[1] = (int)unaff_r4;
      piRam200a1640 = unaff_r4;
      iVar2 = FUN_0c0f0128(unaff_r4 + 3,0);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c0f061e;
    }
    uVar3 = 0x2c647549;
  }
  FUN_0c06b0e8(3,uVar3,0x2c7439c5,0x2c649c87);
LAB_0c0f061e:
  if (unaff_r4[7] != 0) {
    FUN_0c070790();
  }
  if (unaff_r4[8] != 0) {
    FUN_0c070790();
  }
  if (unaff_r4[9] != 0) {
    FUN_0c070790();
  }
  if (unaff_r4[10] != 0) {
    FUN_0c070790();
  }
  FUN_0c070790();
  return 0xffffffff;
}


