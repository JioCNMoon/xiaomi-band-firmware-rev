// FUN_0c35d8f8 @ 0xc35d8f8  (thumb)

void FUN_0c35d8f8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *unaff_r5;
  
  if (param_1[3] == param_1[4]) {
    uVar3 = (uint)*(byte *)(param_1 + 8);
    if (uVar3 == 0) {
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    }
    uVar1 = 0xe5;
    goto LAB_0c35d95a;
  }
  unaff_r5 = (uint *)animPathCubicBezier(param_1 + 1);
  uVar3 = *unaff_r5;
  if ((char)unaff_r5[1] == '\0') goto LAB_0c35d960;
  if (uVar3 != 0) {
    FUN_0c35d39c(*param_1,0x2c);
    if (-1 < (int)((uint)*(byte *)(param_1 + 10) << 0x1f)) goto LAB_0c35d928;
    FUN_0c35d39c(*param_1,0x20);
  }
  if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) goto LAB_0c35d948;
LAB_0c35d928:
  FUN_0c35d39c(*param_1,10);
  do {
    FUN_0c35b802(param_1);
LAB_0c35d948:
    do {
      uVar3 = *unaff_r5;
      if ((((char)unaff_r5[1] != '\0') || ((uVar3 & 1) != 0)) || (param_2 == 5)) {
        *unaff_r5 = uVar3 + 1;
        return;
      }
      uVar1 = 0xe1;
LAB_0c35d95a:
      FUN_0c064b8a(0x2c70bef0,uVar1,0,uVar3,param_4);
LAB_0c35d960:
      uVar1 = *param_1;
      if (uVar3 == 0) {
        uVar2 = 10;
      }
      else {
        if ((int)(uVar3 << 0x1f) < 0) {
          FUN_0c35d39c(uVar1,0x3a);
          uVar2 = 0x20;
        }
        else {
          FUN_0c35d39c(uVar1,0x2c);
          uVar2 = 10;
        }
        uVar1 = *param_1;
      }
      FUN_0c35d39c(uVar1,uVar2);
    } while ((int)(*unaff_r5 << 0x1f) < 0);
  } while( true );
}


