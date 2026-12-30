// FUN_0c5e3dd8 @ 0xc5e3dd8  (thumb)

void FUN_0c5e3dd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int iVar4;
  int *unaff_r8;
  int iVar5;
  uint uStack00000000;
  
  do {
    uStack00000000 = unaff_r5;
    FUN_0c130d20(param_1,param_2,param_3,param_4);
    FUN_0c130bd8(0x201240d9,unaff_r5,0x3f);
    FUN_0c40a950(uRam201243d4,0x201240d9);
LAB_0c5e3d36:
    do {
      iVar5 = *unaff_r8;
      do {
        do {
          unaff_r4 = unaff_r4 + 1;
          if (iVar5 <= unaff_r4) {
            return;
          }
          iVar4 = unaff_r8[1] + unaff_r4 * 0x28;
        } while (*(int *)(iVar4 + 0x20) != 200);
        iVar3 = *(int *)(unaff_r8[1] + unaff_r4 * 0x28);
        if (iVar3 != 4) goto LAB_0c5e3d2c;
        uVar1 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
        iVar3 = *(int *)(iVar4 + 4);
        if (iVar3 != 2) goto LAB_0c5e3d54;
      } while (*(int *)(iVar4 + 8) != 2);
      uRam201243e0 = 0;
      if (uVar1 == 0) {
        FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd42f7c);
        uRam201243e0 = (char)uVar1;
LAB_0c5e3dac:
        uVar2 = 0;
      }
      else {
        if (uVar1 != 2) goto LAB_0c5e3dac;
        FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd42f7c);
        uVar2 = 1;
        uRam201243e0 = 1;
      }
      Timestamp(uRam201243dc,uVar2);
      iVar3 = *(int *)(unaff_r8[1] + unaff_r4 * 0x28);
      iVar4 = unaff_r8[1] + unaff_r4 * 0x28;
      if (iVar3 == 4) {
        iVar3 = *(int *)(iVar4 + 4);
LAB_0c5e3d54:
        if ((iVar3 != 4) || (*(int *)(iVar4 + 8) != 1)) goto LAB_0c5e3d36;
        uStack00000000 = uVar1;
        FUN_0c130d20(6,0x2cbf72e8,0x2cbf71b0,0x2cd42f7c);
        uRam201243e4 = uVar1;
        FUN_0c401ce4(uRam201243dc,uVar1 & 0xff);
        func_0x0c4c8d60(uRam201243d8,0x2cb6344c,uRam201243e4);
        iVar3 = *(int *)(unaff_r8[1] + unaff_r4 * 0x28);
        iVar4 = unaff_r8[1] + unaff_r4 * 0x28;
      }
LAB_0c5e3d2c:
    } while (((iVar3 != 0xe) || (*(int *)(iVar4 + 4) != 2)) || (*(int *)(iVar4 + 8) != 4));
    unaff_r5 = *(uint *)(iVar4 + 0x18);
    param_4 = 0x2cd42f7c;
    param_1 = 6;
    param_3 = 0x2cbf71b0;
    param_2 = 0x2cbf749c;
  } while( true );
}


