//  @ 0xc343dfc  (thumb)

void FUN_0c343dfc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  uint unaff_r5;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  do {
    uStack00000008 = (uint)*(byte *)(unaff_r4 - 0x11);
    uStack00000004 = (uint)*(byte *)(unaff_r4 - 0x10);
    uStack00000000 = (uint)*(byte *)(unaff_r4 - 0xf);
    func_0x0c06b0e8(param_1,0x2c6ffb0a,param_3,param_4);
LAB_0c343cae:
    do {
      do {
        uVar2 = unaff_r4;
        unaff_r4 = uVar2 + 0x20;
        iVar1 = FUN_0c3413d0(7);
        if (unaff_r5 <= uVar2) {
          if (iVar1 != 0) {
            func_0x0c06b0e8(7,0x2c6ffb6b);
          }
          return;
        }
        switch(*(undefined1 *)(uVar2 + 0x14)) {
        case 0:
          if (iVar1 == 0) goto LAB_0c343cee;
          goto code_r0x0c343ce8;
        case 1:
          break;
        case 2:
          break;
        case 3:
          break;
        case 4:
          break;
        default:
          goto LAB_0c343cee;
        }
        if (iVar1 != 0) {
code_r0x0c343ce8:
          func_0x0c06b0e8(7);
        }
LAB_0c343cee:
        iVar1 = FUN_0c3413d0(7);
        if (iVar1 != 0) {
          func_0x0c06b0e8(7,0x2c6ffa41,*(undefined4 *)(uVar2 + 0x18));
        }
        iVar1 = FUN_0c3413d0(7);
        if (*(int *)(uVar2 + 0x18) != 0) {
          if (iVar1 != 0) {
            func_0x0c06b0e8(7,0x2c6ffa61);
          }
          if ((*(int *)(uVar2 + 0x18) << 0x1e < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
            func_0x0c06b0e8(7,0x2c6ffa79);
          }
          if ((*(int *)(uVar2 + 0x18) << 0x1d < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
            func_0x0c06b0e8(7,0x2c6ffa91);
          }
          if ((*(int *)(uVar2 + 0x18) << 0x1c < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
            func_0x0c06b0e8(7,0x2c6ffaaa);
          }
          if ((*(int *)(uVar2 + 0x18) << 0x1b < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
            func_0x0c06b0e8(7,0x2c6ffac2);
          }
          iVar1 = FUN_0c3413d0(7);
          if (*(int *)(uVar2 + 0x18) << 0x1a < 0) {
            if (iVar1 == 0) goto LAB_0c343cae;
            func_0x0c06b0e8(7,0x2c6ffada);
          }
        }
        iVar1 = FUN_0c3413d0(7);
      } while (iVar1 == 0);
      func_0x0c06b0e8(7,0x2c6ffaf2);
      iVar1 = FUN_0c3413d0(7);
    } while (iVar1 == 0);
    param_4 = (uint)*(byte *)(uVar2 + 0x12);
    param_3 = (uint)*(byte *)(uVar2 + 0x13);
    param_1 = 7;
  } while( true );
}


