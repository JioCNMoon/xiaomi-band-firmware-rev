// FUN_0c0c8c70 @ 0xc0c8c70  (thumb)

void FUN_0c0c8c70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  byte *unaff_r6;
  int unaff_r11;
  int in_r12;
  int iVar7;
  int in_lr;
  
  param_4 = param_4 + in_r12;
  for (; in_lr != unaff_r11; in_lr = in_lr + 1) {
    bVar1 = unaff_r6[1];
    bVar2 = *unaff_r6;
    bVar3 = unaff_r6[2];
    bVar4 = unaff_r6[3];
    uVar5 = 0;
    piVar6 = (int *)(param_1 + param_4 * 4);
    do {
      iVar7 = ((uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3) + uVar5;
      uVar5 = uVar5 + 1;
      *piVar6 = iVar7;
      piVar6 = piVar6 + 1;
    } while (uVar5 <= bVar4);
    param_4 = param_4 + 1 + (uint)bVar4;
    unaff_r6 = unaff_r6 + 4;
  }
  *(undefined4 *)(param_1 + param_4 * 4) = 0;
  return;
}


