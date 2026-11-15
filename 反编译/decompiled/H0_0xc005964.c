/* H0 @ 0xc005964 */

void H0(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 unaff_r7;
  undefined2 in_r12;
  undefined2 in_lr;
  
  uVar1 = *(undefined1 *)(param_3 + 0x18);
  puVar3 = (undefined1 *)(unaff_r4 + 0x958);
  puVar4 = (undefined2 *)(unaff_r4 + 0x962);
  do {
    if (param_2 == 0) {
      *(undefined1 *)(unaff_r4 + 0x958) = unaff_r5;
      *(undefined1 *)(unaff_r4 + 0x95b) = uVar1;
      *(undefined1 *)(unaff_r4 + 0x95e) = unaff_r7;
      *(undefined2 *)(unaff_r4 + 0x962) = in_r12;
      *(undefined2 *)(unaff_r4 + 0x968) = in_lr;
      *(undefined2 *)(unaff_r4 + 0x96e) = 900;
      *(undefined2 *)(unaff_r4 + 0x974) = 0x4b0;
    }
    else {
      uVar2 = (undefined1)param_4;
      *puVar3 = uVar2;
      puVar3[3] = uVar2;
      puVar3[6] = uVar2;
      *puVar4 = param_4;
      puVar4[3] = param_4;
      puVar4[6] = param_4;
      puVar4[9] = param_4;
    }
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (param_2 != 3);
  return;
}

