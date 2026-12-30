// FUN_0c7279cc @ 0xc7279cc  (thumb)

undefined4 FUN_0c7279cc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *unaff_r7;
  
  if (((*(int *)((param_4 * 2 + param_3) * 8 + param_2 + 0x10) == 0) ||
      (*(uint *)unaff_r7[1] <= *(uint *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0)))
     || (-1 < (int)((uint)((float)(uint)(*(int *)unaff_r7[1] -
                                        *(int *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 +
                                                0x201396a0)) <
                          *(float *)unaff_r7[2] *
                          (float)*(uint *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0)
                          ) << 0x1f))) {
    if (((*(int *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0) == 0) ||
        (*(uint *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0) <= *(uint *)unaff_r7[1]
        )) || (-1 < (int)((uint)((float)(uint)(*(int *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18
                                                       + 0x201396a0) - *(int *)unaff_r7[1]) <
                                *(float *)unaff_r7[2] *
                                (float)*(uint *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 +
                                                0x201396a0)) << 0x1f))) {
      if ((*(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) == '\0') ||
         (*(byte *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) <
          *(byte *)(unaff_r7[2] + 4))) {
        if (*(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) == '\0') {
          *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) = 1;
          *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) = 1;
        }
        else {
          *(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) =
               *(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) + '\x01';
        }
      }
      else {
        FUN_0c729828(*(undefined1 *)((int)unaff_r7 + 0xf),1,1);
      }
    }
    else {
      *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) = 0;
      *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) = 0;
    }
  }
  else {
    *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) = 0;
    *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) = 0;
  }
  if (*(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) == '\x01') {
    *(undefined4 *)*unaff_r7 =
         *(undefined4 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0);
  }
  else {
    FUN_0c727580(*(undefined1 *)((int)unaff_r7 + 0xf),unaff_r7[1],unaff_r7 + 5);
    *(undefined4 *)*unaff_r7 = unaff_r7[5];
    *(undefined4 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0) = unaff_r7[5];
  }
  return 0;
}


