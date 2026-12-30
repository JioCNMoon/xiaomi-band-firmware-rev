// FUN_0c700818 @ 0xc700818  (thumb)

int FUN_0c700818(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x24);
  iVar4 = 0;
  iVar5 = param_1;
  uVar3 = 0xcba77dfc;
LAB_0c700842:
  do {
    while (uVar3 == 0xcba77dfc) {
      uVar3 = 0xd2224f08;
      iVar1 = iVar2;
LAB_0c70089a:
      if (iVar1 != 0) {
        uVar3 = 0x141652f4;
      }
    }
    if (0xcba77dfc < uVar3) {
      if (uVar3 == 0xefc619a3) {
        return iVar4;
      }
      if (uVar3 < 0xefc619a4) {
        if (uVar3 == 0xd2224f08) {
          uVar3 = 0x8497f5d2;
          iVar1 = *(int *)(param_1 + 0x28);
          goto LAB_0c70089a;
        }
        if (uVar3 == 0xe22fd4fd) {
LAB_0c70088a:
          uVar3 = 0xefc619a3;
        }
      }
      else if (uVar3 == 0xf2b76a66) {
        uVar3 = 0xa2d0684;
      }
      goto LAB_0c700842;
    }
    if (uVar3 == 0x141652f4) {
      uVar3 = 0xefc619a3;
LAB_0c700860:
      iVar4 = 0;
    }
    else if (uVar3 < 0x141652f5) {
      if (uVar3 == 0x97d3b5d) {
        FUN_0c702ab0(unaff_r5,0);
        *(uint *)(unaff_r5 + 0x10) = *(uint *)(unaff_r5 + 0x10) & 0xfffffffb;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar4 = unaff_r5;
        goto LAB_0c70088a;
      }
      if (uVar3 == 0xa2d0684) {
        *(undefined4 *)(param_1 + 0x28) = 1;
        uVar3 = 0xe22fd4fd;
        goto LAB_0c700860;
      }
    }
    else if (uVar3 == 0x8497f5d2) {
      unaff_r5 = FUN_0c6fffa4(param_1,*(undefined4 *)(param_1 + 0x2c),0xf2b76a66,0x8497f5d2,iVar5);
      uVar3 = 0xf2b76a66;
      if (unaff_r5 != 0) {
        uVar3 = 0x97d3b5d;
      }
    }
  } while( true );
}


