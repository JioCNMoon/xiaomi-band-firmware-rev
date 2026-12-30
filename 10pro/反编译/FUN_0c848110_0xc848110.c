// FUN_0c848110 @ 0xc848110  (thumb)

void FUN_0c848110(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  uVar3 = (uint)(byte)*unaff_r7;
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    param_2 = (uint)(byte)((byte)*unaff_r4 >> 1);
  }
  if (param_2 == 0) {
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar3 = unaff_r7[2];
      if (2 < unaff_r7[1]) goto LAB_0c84817a;
      piVar2 = *(int **)(unaff_r8 + 8);
    }
    else {
      if (5 < uVar3) {
        return;
      }
      piVar2 = *(int **)(unaff_r8 + 8);
    }
    (**(code **)(*piVar2 + 0x10))();
    if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
      FUN_0c688864(unaff_r4[2],*unaff_r4 & 0xfffffffe);
    }
    uVar3 = unaff_r5[1];
    puVar4 = (undefined1 *)unaff_r5[2];
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar3;
    unaff_r4[2] = (uint)puVar4;
    bVar1 = (byte)*unaff_r4;
    if ((bVar1 & 1) == 0) {
      if ((bVar1 >> 1 == 1) || (bVar1 >> 1 == 0xc)) goto LAB_0c8481ce;
      uVar3 = (uint)(byte)*unaff_r7;
      *(ushort *)unaff_r4 = bVar1 & 1;
    }
    else if ((uVar3 == 1) || (uVar3 == 0xc)) {
LAB_0c8481ce:
      FUN_0c15daf8();
      uVar3 = (uint)(byte)*unaff_r7;
    }
    else {
      *puVar4 = 0;
      uVar3 = (uint)(byte)*unaff_r7;
      unaff_r4[1] = 0;
    }
  }
  if (-1 < (int)(uVar3 << 0x1f)) {
    return;
  }
  uVar3 = unaff_r7[2];
LAB_0c84817a:
  FUN_0c688864(uVar3,*unaff_r7 & 0xfffffffe);
  return;
}


