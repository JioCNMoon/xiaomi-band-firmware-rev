/* DRAW_PART_BEGIN @ 0xc2f0c5e */

char DRAW_PART_BEGIN(undefined4 *param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 *in_r12;
  uint in_lr;
  
  if (in_lr <= param_4) {
    uVar3 = *in_r12;
    uVar4 = param_1[2];
    uVar1 = *(undefined2 *)(in_r12 + 1);
    *(undefined2 *)(unaff_r7 + 0x4e) = param_3;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(short *)(unaff_r7 + 0x50) = (short)in_lr;
    *(undefined2 *)(unaff_r7 + 0x4c) = uVar1;
    func_0x0c4c8e04(unaff_r7 + 0x52);
    cVar2 = func_0x0c2ec4d0(*param_1,unaff_r7 + 4,0x91);
    if (cVar2 == '\0') {
      cVar2 = *(char *)(unaff_r7 + 0x10);
    }
    return cVar2;
  }
  return '\a';
}

