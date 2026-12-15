// FUN_0cb4d358 @ 0xcb4d358  (thumb)

byte FUN_0cb4d358(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar7;
  undefined1 auStack_60 [20];
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = 1;
  bStack_2a = 1;
  uStack_44 = param_1;
  uStack_34 = param_2;
  puVar7 = (undefined4 *)auStack_60;
  uVar5 = 0xc1155723;
LAB_0cb4d37e:
  do {
    while (uVar5 == 0xc1155723) {
      bVar1 = bStack_29 ^ bStack_2a | bStack_29 & bStack_2a;
      uVar4 = 0x50c85df7;
      uVar5 = 0xfddd240e;
LAB_0cb4d3f4:
      if ((bVar1 & 1) == 0) {
        uVar5 = uVar4;
      }
    }
    if (0xc1155723 < uVar5) {
      if (uVar5 == 0xf36c4a6a) {
        uVar4 = 0x49837ee6;
        uVar5 = 0xefcb9d7c;
        bVar1 = bStack_2b;
        goto LAB_0cb4d3f4;
      }
      if (uVar5 == 0xfddd240e) {
        unaff_r10 = (byte *)(puVar7 + 2);
        puVar6 = puVar7 + -0x14;
        puStack_38 = puVar7 + -0x16;
        unaff_r11 = puVar7 + -0x56;
        piStack_40 = puVar7 + -0x58;
        puVar7[-6] = param_4;
        *puVar7 = uStack_44;
        puVar7[-8] = param_5;
        puVar7[-2] = uStack_34;
        puVar7[-4] = param_3;
        puStack_3c = puVar7;
        FUN_0cb39e32(puVar6);
        *puStack_38 = 0x100;
        func_0x0cbbb510(unaff_r11,0);
        puVar7[-0x5b] = unaff_r11;
        puVar7[-0x5a] = puStack_38;
        puVar7[-0x5c] = param_5;
        iVar2 = FUN_0cb3a0d8(puVar6,uStack_34,param_3,param_4);
        *piStack_40 = iVar2;
        FUN_0cb39eae(puVar6);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        bStack_2b = (byte)iVar2;
        puVar7 = puVar7 + -0x5c;
        uVar5 = 0xf36c4a6a;
      }
      else if (uVar5 == 0xefcb9d7c) {
        FUN_0c85756c(0x2ce9b715,*piStack_40);
        *unaff_r10 = 0;
LAB_0cb4d3d8:
        uVar5 = 0xb1b1cd52;
      }
      goto LAB_0cb4d37e;
    }
    if (uVar5 == 0x50c85df7) {
      puVar6 = puVar7 + -0x10;
      puStack_48 = puVar7 + -0x12;
      puStack_4c = puVar7 + -0x54;
      puVar7[-0x56] = uStack_44;
      puVar7[-2] = param_4;
      puVar7[2] = uStack_34;
      puVar7[-4] = param_5;
      *puVar7 = param_3;
      FUN_0cb39e32(puVar6);
      *puStack_48 = 0x100;
      func_0x0cbbb510(puVar7 + -0x52,0);
      puVar7[-0x59] = puVar7 + -0x52;
      puVar7[-0x58] = puStack_48;
      puVar7[-0x5a] = param_5;
      uVar3 = FUN_0cb3a0d8(puVar6,uStack_34,param_3,param_4);
      *puStack_4c = uVar3;
      FUN_0cb39eae(puVar6);
      puVar7 = puVar7 + -0x5a;
      uVar5 = 0xfddd240e;
    }
    else {
      if (uVar5 == 0xb1b1cd52) {
        return *unaff_r10 & 1;
      }
      if (uVar5 == 0x49837ee6) {
        bVar1 = FUN_0cb4cc04(*puStack_3c,unaff_r11,*puStack_38,1);
        *unaff_r10 = bVar1 & 1;
        goto LAB_0cb4d3d8;
      }
    }
  } while( true );
}


