// FUN_0c726e0a @ 0xc726e0a  (thumb)

undefined4 FUN_0c726e0a(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(int *)(unaff_r4 + 0x18) = param_1;
  if (param_1 == 0) {
    iVar2 = FUN_0c714708(0x2cc2a054);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2a394,0x2cd9f094);
    }
  }
  else {
    *(undefined2 *)(param_1 + 2) = 1;
    **(undefined2 **)(unaff_r4 + 0x18) = 0;
    puVar1 = (undefined1 *)hidd_receive_report_cb((*(short *)(unaff_r4 + 0xc) - 2U & 0xfffe) + 6);
    if (puVar1 == (undefined1 *)0x0) {
      iVar2 = FUN_0c714708(0x2cc2a054);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc2a394,0x2cd9f094);
      }
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = FUN_0c725a04(puVar1 + 2);
      if (iVar2 == 0) {
        iVar2 = FUN_0c714708(0x2cc2a054);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc2a600,0x2cd9f094);
        }
      }
      else {
        uVar3 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc2b2cc,0x2cd9f094);
        }
        uVar3 = FUN_0c714708(0x2cc2a054);
        if (4 < uVar3) {
          FUN_0c6427f4(0x2cc2a698,*(ushort **)(unaff_r4 + 0x18) + 2,
                       (**(ushort **)(unaff_r4 + 0x18) & 0x7fff) << 1);
        }
        iVar2 = FUN_0c72527c();
        if (iVar2 == 0) {
          uVar3 = FUN_0c714708(0x2cc2a054);
          if (3 < uVar3) {
            FUN_0c6427d0(0x2cc2a704,0x2cd9f094);
          }
          FUN_0c5f9cf0(puVar1);
          FUN_0c641e00(*(undefined4 *)(unaff_r4 + 0x1c),6000);
          uVar3 = FUN_0c714708(0x2cc2a054);
          if (uVar3 < 4) {
            return unaff_r5;
          }
          FUN_0c6427d0(0x2cc2a744,0x2cd9f094);
          return unaff_r5;
        }
        uVar3 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc2b324,0x2cd9f094);
        }
      }
      FUN_0c5f9cf0(puVar1);
    }
  }
  return 1;
}


