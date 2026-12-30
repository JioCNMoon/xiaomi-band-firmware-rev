// FUN_0c8e77b8 @ 0xc8e77b8  (thumb)

void FUN_0c8e77b8(uint param_1,uint param_2,undefined4 param_3,int *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int in_r12;
  
  if (param_4 != (int *)0x0) {
    if (in_r12 == 0) {
      do {
        if (param_4[1] == 0xf9766c36) {
          if (param_4[2] == 0x800 && param_4[3] == 0) goto LAB_0c8e77f4;
        }
        else if (unaff_r5 != (param_1 & param_4[1])) break;
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
    else {
      do {
        uVar2 = param_4[1];
        if (uVar2 == 0xf9766c36) {
          if (param_4[2] == 0x800 && param_4[3] == 0) goto LAB_0c8e77f4;
        }
        else {
          if (param_2 <= uVar2) {
            uVar2 = uVar2 - param_2 * (uVar2 / param_2);
          }
          if (unaff_r5 != uVar2) break;
        }
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
  }
LAB_0c8e783a:
  func_0x0ca010e8();
  return;
LAB_0c8e77f4:
  iVar3 = unaff_r6[1];
  if ((int)((uint)*(byte *)(iVar3 + 0x268) << 0x1f) < 0) {
    iVar3 = *(int *)(iVar3 + 0x270);
  }
  else {
    iVar3 = iVar3 + 0x269;
  }
  *unaff_r7 = iVar3;
  iVar3 = func_0x0ca00ee8();
  iVar4 = *unaff_r6;
  unaff_r7[1] = iVar3;
  if (*(code **)(iVar4 + 0x10) == (code *)&UNK_0c9a68b1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(iVar4 + 0x10))();
  }
  unaff_r7[7] = 0;
  unaff_r7[4] = 0x800;
  unaff_r7[5] = 0;
  *(undefined1 *)(unaff_r7 + 2) = uVar1;
  unaff_r7[6] = (int)unaff_r7;
  (*(code *)param_4[6])(unaff_r6[1],unaff_r7 + 4);
  goto LAB_0c8e783a;
}


