// FUN_0c0c84ec @ 0xc0c84ec  (thumb)

undefined4 FUN_0c0c84ec(int param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint *unaff_r9;
  uint unaff_r10;
  uint in_r12;
  int in_lr;
  
  do {
    if ((unaff_r10 & (uint)param_3) != 0) goto LAB_0c0c840a;
    param_4 = param_4 + 1;
LAB_0c0c84d8:
    if (unaff_r5 == param_4) {
LAB_0c0c849a:
      param_3 = unaff_r9;
      in_r12 = in_r12 + 1;
      uVar3 = param_2;
LAB_0c0c8448:
      if (in_r12 == unaff_r6) {
        return 0;
      }
      uVar4 = *param_3;
      uVar1 = param_3[1];
      param_4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
      param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
      unaff_r9 = param_3 + 3;
      if (param_2 < param_4) goto LAB_0c0c840a;
      if ((in_r12 != 0) && (param_4 <= uVar3)) goto LAB_0c0c840a;
      if (*(char *)(param_1 + 0x74) == '\0') goto LAB_0c0c849a;
      if (param_2 - param_4 <= *(uint *)(param_1 + 0x7c)) {
        uVar3 = param_3[2];
        param_3 = (uint *)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18);
        if (param_3 < (uint *)((*(uint *)(param_1 + 0x7c) + param_4) - param_2)) break;
      }
      uVar2 = 0x10;
      do {
        param_1 = FUN_0c0b57ec(param_1,uVar2);
        uVar3 = *(uint *)(param_4 + 4);
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        if ((uVar3 <= *(int *)(param_1 + 0x70) - param_4) && (0x200f < uVar3)) {
          uVar3 = *(uint *)(param_4 + 0x200c);
          unaff_r6 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18;
          if (unaff_r6 <= (uint)(*(int *)(param_1 + 0x70) - (int)param_3) / 0xc)
          goto code_r0x0c0c843a;
        }
LAB_0c0c840a:
        uVar2 = 8;
      } while( true );
    }
    unaff_r10 = (uint)*(byte *)(unaff_r4 + ((param_4 << 0x10) >> 0x13));
    param_3 = (uint *)(in_lr >> (param_4 & 7));
  } while( true );
  unaff_r5 = param_2 + 1;
  if ((param_4 & unaff_r8) != 0) {
    for (; unaff_r5 != param_4; param_4 = param_4 + 1) {
      param_3 = (uint *)(in_lr >> ((param_4 << 0xd) >> 0x1d));
      if (((uint)*(byte *)(unaff_r4 + (param_4 >> 0x13)) & (uint)param_3) == 0) goto LAB_0c0c840a;
      param_3 = (uint *)(in_lr >> (param_4 & 7));
      if (((uint)*(byte *)(unaff_r4 + ((param_4 << 0x10) >> 0x13)) & (uint)param_3) == 0)
      goto LAB_0c0c840a;
    }
    goto LAB_0c0c849a;
  }
  if ((param_2 & unaff_r8) != 0) goto LAB_0c0c840a;
  goto LAB_0c0c84d8;
code_r0x0c0c843a:
  uVar3 = 0;
  in_lr = 0x80;
  in_r12 = 0;
  unaff_r8 = 0xffff0000;
  unaff_r4 = param_4 + 0xc;
  goto LAB_0c0c8448;
}


