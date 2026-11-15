/* f_0C0025FC @ 0xc0025fc */

/* WARNING: Removing unreachable block (ram,0x0c00260c) */
/* WARNING: Removing unreachable block (ram,0x0c002602) */
/* WARNING: Removing unreachable block (ram,0x0c002606) */
/* WARNING: Removing unreachable block (ram,0x0c002614) */

undefined4
f_0C0025FC(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_r12;
  undefined4 in_lr;
  bool bVar4;
  
  uVar3 = param_3 - 0x20;
  if (-1 < (int)uVar3) {
    do {
      bVar4 = 0x1f < uVar3;
      uVar3 = uVar3 - 0x20;
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1[2] = unaff_r4;
      param_1[3] = unaff_r5;
      param_1[4] = unaff_r6;
      param_1[5] = unaff_r7;
      param_1[6] = in_r12;
      param_1[7] = in_lr;
      param_1 = param_1 + 8;
    } while (bVar4);
  }
  if ((uVar3 + 0x20 & 0x10) != 0) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = in_r12;
    param_1[3] = in_lr;
    param_1 = param_1 + 4;
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    *param_1 = param_2;
    param_1[1] = in_lr;
    param_1 = param_1 + 2;
  }
  puVar1 = param_1;
  if ((uVar3 << 0x1c & 0x40000000) != 0) {
    puVar1 = param_1 + 1;
    *param_1 = param_2;
  }
  puVar2 = puVar1;
  if ((int)(uVar3 << 0x1e) < 0) {
    puVar2 = (undefined4 *)((int)puVar1 + 2);
    *(short *)puVar1 = (short)param_2;
  }
  if ((uVar3 << 0x1e & 0x40000000) != 0) {
    *(char *)puVar2 = (char)param_2;
  }
  return param_5;
}

