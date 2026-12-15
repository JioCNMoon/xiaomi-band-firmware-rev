// FUN_0cb43ac2 @ 0xcb43ac2  (thumb)

undefined4 FUN_0cb43ac2(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined1 *puVar6;
  int aiStack_48 [4];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar6 = auStack_38;
  uVar3 = 0x3af5e420;
  uVar1 = 0;
LAB_0cb43ae8:
  do {
    while (uVar3 == 0x7b9a8577) {
LAB_0cb43b02:
      uVar3 = 0xe4d8f0a1;
    }
    if (0x7b9a8577 < uVar3) {
      if (uVar3 == 0xc8a68db9) {
        uVar2 = FUN_0cb43858(*unaff_r8,*unaff_r9);
      }
      else {
        if (0xc8a68db9 < uVar3) {
          if (uVar3 == 0xe4d8f0a1) {
            uStack_34 = *unaff_r8;
            uVar3 = 0x87095b70;
          }
          goto LAB_0cb43ae8;
        }
        uVar2 = uStack_34;
        if (uVar3 != 0x87095b70) {
          if (uVar3 == 0xa32c0c22) {
            *(int *)(puVar6 + -8) = param_1;
            *(int *)(puVar6 + -0x10) = param_2;
            puVar6 = puVar6 + -0x10;
            uVar3 = 0x4f15d11a;
          }
          goto LAB_0cb43ae8;
        }
      }
      uVar3 = 0x18c995a5;
      uVar1 = uVar2;
      goto LAB_0cb43ae8;
    }
    if (uVar3 == 0x3af5e420) {
      uVar3 = 0xa32c0c22;
      if (((bStack_29 | bStack_2a) & 1) != 0) {
        uVar3 = 0x4f15d11a;
      }
    }
    else if (uVar3 < 0x3af5e421) {
      if (uVar3 == 0x18c995a5) {
        return uVar1;
      }
      if (uVar3 == 0x2ed22b6b) goto LAB_0cb43b02;
    }
    else if (uVar3 == 0x4f15d11a) {
      iVar4 = *(int *)(param_1 + 8);
      unaff_r8 = (undefined4 *)(puVar6 + -8);
      unaff_r9 = (undefined4 *)(puVar6 + -0x10);
      iVar5 = iVar4;
      if (iVar4 < param_2) {
        iVar5 = 0;
      }
      bStack_2b = (byte)iVar5;
      if (param_2 <= iVar4) {
        bStack_2b = 1;
      }
      *(int *)(puVar6 + -8) = param_1;
      *(int *)(puVar6 + -0x10) = param_2;
      puVar6 = puVar6 + -0x10;
      uVar3 = 0x694d0f19;
    }
    else if ((uVar3 == 0x694d0f19) && (uVar3 = 0x7b9a8577, (bStack_2b & 1) == 0)) {
      uVar3 = 0xc8a68db9;
    }
  } while( true );
}


