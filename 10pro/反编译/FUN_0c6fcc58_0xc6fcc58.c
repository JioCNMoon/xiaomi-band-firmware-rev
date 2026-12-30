// FUN_0c6fcc58 @ 0xc6fcc58  (thumb)

int FUN_0c6fcc58(int param_1,uint param_2,uint *param_3)

{
  uint unaff_r4;
  uint uVar1;
  uint unaff_r5;
  uint uVar2;
  int unaff_r6;
  uint unaff_r7;
  uint uVar3;
  int iVar4;
  uint in_lr;
  uint uVar5;
  
  while( true ) {
    param_2 = param_2 << (unaff_r7 & 0xff);
    uVar1 = (unaff_r4 & 0xffff) * in_lr;
    uVar3 = (unaff_r4 & 0xffff) * (unaff_r5 >> 0x10);
    iVar4 = (unaff_r4 >> 0x10) * (unaff_r5 >> 0x10);
    uVar5 = (unaff_r4 >> 0x10) * in_lr + uVar3 + (uVar1 >> 0x10);
    uVar1 = (uVar1 & 0xffff) + uVar5 * 0x10000;
    if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) {
      iVar4 = iVar4 + 0x10000;
    }
    uVar2 = param_3[1];
    iVar4 = unaff_r5 + 1 + (uVar5 >> 0x10) + (uint)CARRY4(param_2,uVar1) + iVar4;
    uVar3 = param_2 - iVar4 * uVar2;
    uVar1 = (uint)(param_2 + uVar1 < uVar3);
    param_2 = iVar4 - uVar1;
    uVar3 = uVar3 + (-uVar1 & uVar2);
    uVar1 = uVar3;
    if (uVar2 <= uVar3) {
      uVar1 = uVar3 - uVar2;
    }
    *(char *)(param_1 + unaff_r6) = (char)(uVar1 >> (unaff_r7 & 0xff));
    if (uVar2 <= uVar3) {
      param_2 = param_2 + 1;
    }
    unaff_r6 = unaff_r6 + 1;
    if (param_2 == 0) break;
    unaff_r7 = *param_3;
    unaff_r4 = param_3[3];
    unaff_r5 = param_2 >> (0x20 - unaff_r7 & 0xff);
    in_lr = unaff_r5 & 0xffff;
  }
  return unaff_r6;
}


