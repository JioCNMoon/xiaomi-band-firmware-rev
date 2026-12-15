// FUN_0c51ea4e @ 0xc51ea4e  (thumb)

undefined4
FUN_0c51ea4e(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  
  *param_3 = param_4;
  param_3[1] = param_4;
  param_3[2] = param_4;
  param_3[3] = param_4;
  *(undefined1 *)(param_3 + 4) = 1;
  if (unaff_r4 != 0) {
    if (*(int *)(unaff_r7 + 0x90) != unaff_r4) {
      iVar4 = *(int *)(unaff_r7 + 0x90);
      do {
        while( true ) {
          uVar2 = uRam2cdba378;
          uVar1 = uRam2cdba374;
          iVar3 = *(int *)(iVar4 + -0x10);
          iVar5 = iVar4 + -0x30;
          if (iVar3 == -1) break;
          *(undefined4 *)(unaff_r7 + 0x110) = uRam2cdba370;
          *(undefined4 *)(unaff_r7 + 0x114) = uVar1;
          *(undefined4 *)(unaff_r7 + 0x118) = uVar2;
          (**(code **)(unaff_r7 + iVar3 * 4 + 0x110))(unaff_r7 + 0xd8,iVar4 + -0x20);
          iVar4 = iVar5;
          if (iVar5 == unaff_r4) goto LAB_0c51e550;
        }
        iVar4 = iVar5;
      } while (iVar5 != unaff_r4);
    }
LAB_0c51e550:
    *(int *)(unaff_r7 + 0x90) = unaff_r4;
    FUN_0c9c1eac();
  }
  if (unaff_r6 != 0) {
    FUN_0c9c1eac();
  }
  return *(undefined4 *)(unaff_r7 + 0x2c);
}


