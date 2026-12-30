// FUN_0c7256cc @ 0xc7256cc  (thumb)

undefined4 FUN_0c7256cc(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *unaff_r4;
  undefined4 unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    FUN_0c6427d0(0x2cc2a358,0x2cd9f12c);
  }
  if ((int)(uint)(ushort)unaff_r4[2] < (int)((ushort)unaff_r4[6] - 1)) {
    puVar1 = (undefined1 *)hidd_receive_report_cb((ushort)unaff_r4[2] + 4);
    if (puVar1 == (undefined1 *)0x0) {
      iVar2 = FUN_0c714708(0x2cc2a054);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc2a394,0x2cd9f12c);
      }
      goto LAB_0c7257fc;
    }
    *puVar1 = 0;
    puVar1[2] = 2;
    puVar1[1] = 0;
    puVar1[3] = *(undefined1 *)(unaff_r4 + 9);
    if (*(int *)(unaff_r4 + 0x14) == 0) {
      iVar2 = FUN_0c714708(0x2cc2a054);
      if (iVar2 == 0) {
        return 5;
      }
      FUN_0c6427d0(0x2cc2a3c4,0x2cd9f12c);
      return 5;
    }
    func_0x0c4c8db0(puVar1 + 4,*(int *)(unaff_r4 + 0x14),unaff_r4[2]);
    iVar2 = FUN_0c72527c();
    FUN_0c5f9cf0(puVar1);
    if (iVar2 == 0) {
      uVar3 = FUN_0c714708(0x2cc2a054);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc2a430,0x2cd9f12c);
        return unaff_r5;
      }
      return unaff_r5;
    }
    iVar2 = FUN_0c714708(0x2cc2a054);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2a3f0,0x2cd9f12c);
    }
  }
  else {
    puVar1 = (undefined1 *)hidd_receive_report_cb(6);
    if (puVar1 == (undefined1 *)0x0) {
      iVar2 = FUN_0c714708(0x2cc2a054);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc2a394,0x2cd9f12c);
      }
LAB_0c7257fc:
      FUN_0c725450();
      return 4;
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = *(undefined1 *)(unaff_r4 + 9);
    *(undefined2 *)(puVar1 + 4) = *unaff_r4;
    iVar2 = FUN_0c72527c();
    FUN_0c5f9cf0(puVar1);
    if (iVar2 == 0) {
      uVar3 = FUN_0c714708(0x2cc2a054);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc2a4c0,0x2cd9f12c);
        return unaff_r5;
      }
      return unaff_r5;
    }
    iVar2 = FUN_0c714708(0x2cc2a054);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2a478,0x2cd9f12c);
    }
  }
  FUN_0c725450();
  return 5;
}


