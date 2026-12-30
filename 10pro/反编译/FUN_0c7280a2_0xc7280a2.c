// FUN_0c7280a2 @ 0xc7280a2  (thumb)

undefined4 FUN_0c7280a2(void)

{
  int in_r3;
  undefined4 uVar1;
  int *unaff_r7;
  
  unaff_r7[5] = in_r3;
  while ((unaff_r7[5] < (int)(uint)*(ushort *)((int)unaff_r7 + 10) &&
         (*(ushort *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 0xc) < (ushort)*(byte *)(*unaff_r7 + 1))))
  {
    unaff_r7[5] = unaff_r7[5] + 1;
  }
  if (unaff_r7[5] == 0) {
    *(undefined4 *)(unaff_r7[1] + 4) = *(undefined4 *)(unaff_r7[3] + 4);
  }
  else if (unaff_r7[5] == (uint)*(ushort *)((int)unaff_r7 + 10)) {
    *(undefined4 *)(unaff_r7[1] + 4) =
         *(undefined4 *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 4);
  }
  else if ((ushort)*(byte *)(*unaff_r7 + 1) == *(ushort *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 0xc))
  {
    *(undefined4 *)(unaff_r7[1] + 4) = *(undefined4 *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 4);
  }
  else {
    *(float *)(unaff_r7[1] + 4) =
         ((float)(longlong)
                 (int)((uint)*(byte *)(*unaff_r7 + 1) -
                      (uint)*(ushort *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 0xc)) /
         (float)(longlong)
                (int)((uint)*(ushort *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 0xc) -
                     (uint)*(ushort *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 0xc))) *
         (*(float *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 4) -
         *(float *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 4)) +
         *(float *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 4);
  }
  unaff_r7[5] = 0;
  while ((unaff_r7[5] < (int)(uint)*(ushort *)((int)unaff_r7 + 10) &&
         (*(ushort *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 0xc) < (ushort)*(byte *)(*unaff_r7 + 2))))
  {
    unaff_r7[5] = unaff_r7[5] + 1;
  }
  if (unaff_r7[5] == 0) {
    *(undefined4 *)(unaff_r7[1] + 8) = *(undefined4 *)(unaff_r7[3] + 8);
  }
  else if (unaff_r7[5] == (uint)*(ushort *)((int)unaff_r7 + 10)) {
    *(undefined4 *)(unaff_r7[1] + 8) =
         *(undefined4 *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 8);
  }
  else if ((ushort)*(byte *)(*unaff_r7 + 2) == *(ushort *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 0xc))
  {
    *(undefined4 *)(unaff_r7[1] + 8) = *(undefined4 *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 8);
  }
  else {
    *(float *)(unaff_r7[1] + 8) =
         ((float)(longlong)
                 (int)((uint)*(byte *)(*unaff_r7 + 2) -
                      (uint)*(ushort *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 0xc)) /
         (float)(longlong)
                (int)((uint)*(ushort *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 0xc) -
                     (uint)*(ushort *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 0xc))) *
         (*(float *)(unaff_r7[5] * 0x10 + unaff_r7[3] + 8) -
         *(float *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 8)) +
         *(float *)((unaff_r7[5] + 0xfffffff) * 0x10 + unaff_r7[3] + 8);
  }
  if ((int)((uint)(*(float *)unaff_r7[1] < 0.0) << 0x1f) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)unaff_r7[1];
  }
  *(undefined4 *)unaff_r7[1] = uVar1;
  if ((int)((uint)(*(float *)(unaff_r7[1] + 4) < 0.0) << 0x1f) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r7[1] + 4);
  }
  *(undefined4 *)(unaff_r7[1] + 4) = uVar1;
  if ((int)((uint)(*(float *)(unaff_r7[1] + 8) < 0.0) << 0x1f) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r7[1] + 8);
  }
  *(undefined4 *)(unaff_r7[1] + 8) = uVar1;
  return 0;
}


