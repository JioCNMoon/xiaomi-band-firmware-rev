// FUN_0c728776 @ 0xc728776  (thumb)

int FUN_0c728776(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int *unaff_r7;
  
  while ((*(ushort *)((param_4 * 0x10 + param_3) * 4 + param_1 + 0xe0) < param_2 &&
         (unaff_r7[0xc] = unaff_r7[0xc] + 1,
         unaff_r7[0xc] <
         (int)(uint)*(ushort *)((uint)*(byte *)((int)unaff_r7 + 7) * 0x1c + 0x20139766)))) {
    param_2 = (uint)*(ushort *)(*unaff_r7 + 4);
    param_1 = unaff_r7[0xb];
    param_3 = unaff_r7[0xc];
    param_4 = param_3;
  }
  if (unaff_r7[0xc] == 0) {
    uVar1 = FUN_0c727f6c(unaff_r7[0xb] + 0xa0,
                         *(undefined2 *)((uint)*(byte *)((int)unaff_r7 + 7) * 0x1c + 0x20139768),
                         0x201396e4,*unaff_r7);
    unaff_r7[0xd] = unaff_r7[0xd] | uVar1;
  }
  else if (unaff_r7[0xc] ==
           (uint)*(ushort *)((uint)*(byte *)((int)unaff_r7 + 7) * 0x1c + 0x20139766)) {
    uVar1 = FUN_0c727f6c(unaff_r7[0xb] + (unaff_r7[0xc] + -1) * 0x44 + 0xa0,
                         *(undefined2 *)((uint)*(byte *)((int)unaff_r7 + 7) * 0x1c + 0x20139768),
                         0x201396e4,*unaff_r7);
    unaff_r7[0xd] = unaff_r7[0xd] | uVar1;
  }
  else if (*(short *)(*unaff_r7 + 4) == *(short *)(unaff_r7[0xc] * 0x44 + unaff_r7[0xb] + 0xe0)) {
    uVar1 = FUN_0c727f6c(unaff_r7[0xb] + unaff_r7[0xc] * 0x44 + 0xa0,
                         *(undefined2 *)((uint)*(byte *)((int)unaff_r7 + 7) * 0x1c + 0x20139768),
                         0x201396e4,*unaff_r7);
    unaff_r7[0xd] = unaff_r7[0xd] | uVar1;
  }
  else {
    uVar1 = FUN_0c727f6c(unaff_r7[0xb] + (unaff_r7[0xc] + -1) * 0x44 + 0xa0,
                         *(undefined2 *)((uint)*(byte *)((int)unaff_r7 + 7) * 0x1c + 0x20139768),
                         unaff_r7 + 3,*unaff_r7);
    unaff_r7[0xd] = unaff_r7[0xd] | uVar1;
    uVar1 = FUN_0c727f6c(unaff_r7[0xb] + unaff_r7[0xc] * 0x44 + 0xa0,
                         *(undefined2 *)((uint)*(byte *)((int)unaff_r7 + 7) * 0x1c + 0x20139768),
                         unaff_r7 + 7,*unaff_r7);
    unaff_r7[0xd] = unaff_r7[0xd] | uVar1;
    fRam201396e4 = ((float)(longlong)
                           (int)((uint)*(ushort *)(*unaff_r7 + 4) -
                                (uint)*(ushort *)
                                       ((unaff_r7[0xc] + -1) * 0x44 + unaff_r7[0xb] + 0xe0)) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(unaff_r7[0xc] * 0x44 + unaff_r7[0xb] + 0xe0) -
                               (uint)*(ushort *)((unaff_r7[0xc] + -1) * 0x44 + unaff_r7[0xb] + 0xe0)
                               )) * ((float)unaff_r7[7] - (float)unaff_r7[3]) + (float)unaff_r7[3];
    fRam201396e8 = ((float)(longlong)
                           (int)((uint)*(ushort *)(*unaff_r7 + 4) -
                                (uint)*(ushort *)
                                       ((unaff_r7[0xc] + -1) * 0x44 + unaff_r7[0xb] + 0xe0)) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(unaff_r7[0xc] * 0x44 + unaff_r7[0xb] + 0xe0) -
                               (uint)*(ushort *)((unaff_r7[0xc] + -1) * 0x44 + unaff_r7[0xb] + 0xe0)
                               )) * ((float)unaff_r7[8] - (float)unaff_r7[4]) + (float)unaff_r7[4];
    fRam201396ec = ((float)(longlong)
                           (int)((uint)*(ushort *)(*unaff_r7 + 4) -
                                (uint)*(ushort *)
                                       ((unaff_r7[0xc] + -1) * 0x44 + unaff_r7[0xb] + 0xe0)) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(unaff_r7[0xc] * 0x44 + unaff_r7[0xb] + 0xe0) -
                               (uint)*(ushort *)((unaff_r7[0xc] + -1) * 0x44 + unaff_r7[0xb] + 0xe0)
                               )) * ((float)unaff_r7[9] - (float)unaff_r7[5]) + (float)unaff_r7[5];
  }
  if ((int)((uint)(fRam201396e4 < 0.0) << 0x1f) < 0) {
    fRam201396e4 = 0.0;
  }
  if ((int)((uint)(fRam201396e8 < 0.0) << 0x1f) < 0) {
    fRam201396e8 = 0.0;
  }
  if ((int)((uint)(fRam201396ec < 0.0) << 0x1f) < 0) {
    fRam201396ec = 0.0;
  }
  return unaff_r7[0xd];
}


