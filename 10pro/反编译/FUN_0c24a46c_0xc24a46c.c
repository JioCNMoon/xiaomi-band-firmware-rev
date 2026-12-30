// FUN_0c24a46c @ 0xc24a46c  (thumb)

uint FUN_0c24a46c(undefined4 param_1,int param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint in_r12;
  
  *(undefined1 *)(unaff_r6 + 0x127) = param_3;
  uVar1 = *unaff_r4;
  uVar2 = unaff_r4[1];
  if ((((in_r12 == 0 && param_2 == 0) || ((int)(uint)(in_r12 < unaff_r5) <= param_2)) ||
      ((int)((param_2 - uVar2) - (uint)(in_r12 < uVar1)) < 0 ==
       (SBORROW4(param_2,uVar2) != SBORROW4(param_2 - uVar2,(uint)(in_r12 < uVar1))))) &&
     (in_r12 = unaff_r5, (int)(uint)(unaff_r5 < uVar1) <= (int)-uVar2)) {
    func_0x0c4c8db0(param_1,unaff_r4[2]);
    in_r12 = *unaff_r4;
    if (unaff_r4[8] == 0 && unaff_r4[9] == 0) {
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
    }
    else {
      unaff_r4[1] = unaff_r4[9];
      unaff_r4[2] = unaff_r4[6];
      *unaff_r4 = unaff_r4[8];
      *(uint *)(unaff_r6 + 0xc08) = unaff_r4[4];
      *(uint *)(unaff_r6 + 0xc0c) = unaff_r4[5];
      unaff_r4[8] = 0;
      unaff_r4[9] = 0;
      *(char *)(unaff_r4 + 0xc) = (char)unaff_r4[0xc] + '\x01';
    }
  }
  else {
    func_0x0c4c8db0(param_1,unaff_r4[2],in_r12);
    uVar1 = *unaff_r4;
    *unaff_r4 = uVar1 - in_r12;
    unaff_r4[1] = unaff_r4[1] - (uint)(uVar1 < in_r12);
    unaff_r4[2] = unaff_r4[2] + in_r12;
  }
  return in_r12;
}


