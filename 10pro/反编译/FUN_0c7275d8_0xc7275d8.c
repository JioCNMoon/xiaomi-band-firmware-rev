// FUN_0c7275d8 @ 0xc7275d8  (thumb)

undefined4 FUN_0c7275d8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + ((param_4 * 2 + param_3) * 2 + unaff_r4) * 4) = param_2;
  *(char *)((uint)*(byte *)(unaff_r7 + 0xf) * 0x18 + 0x2013969c) =
       *(char *)((uint)*(byte *)(unaff_r7 + 0xf) * 0x18 + 0x2013969c) + '\x01';
  if (*(byte *)((uint)*(byte *)(unaff_r7 + 0xf) * 0x18 + 0x2013969c) < 2) {
    **(undefined4 **)(unaff_r7 + 4) = **(undefined4 **)(unaff_r7 + 8);
  }
  else {
    func_0x0c4c8db0(unaff_r7 + 0x10,(uint)*(byte *)(unaff_r7 + 0xf) * 0x18 + 0x20139690,0xc);
    *(byte *)(unaff_r7 + 0x1d) = *(byte *)((uint)*(byte *)(unaff_r7 + 0xf) * 0x18 + 0x2013969c) >> 1
    ;
    *(undefined1 *)(unaff_r7 + 0x1f) = 0;
    while ((int)(uint)*(byte *)(unaff_r7 + 0x1f) <
           (int)(*(byte *)((uint)*(byte *)(unaff_r7 + 0xf) * 0x18 + 0x2013969c) - 1)) {
      *(undefined1 *)(unaff_r7 + 0x1e) = *(undefined1 *)(unaff_r7 + 0x1f);
      while (*(byte *)(unaff_r7 + 0x1e) <
             *(byte *)((uint)*(byte *)(unaff_r7 + 0xf) * 0x18 + 0x2013969c)) {
        if (*(uint *)((uint)*(byte *)(unaff_r7 + 0x1f) * 4 + unaff_r7 + 0x10) <
            *(uint *)((uint)*(byte *)(unaff_r7 + 0x1e) * 4 + unaff_r7 + 0x10)) {
          FUN_0c7274e8(unaff_r7 + 0x10 + (uint)*(byte *)(unaff_r7 + 0x1f) * 4,
                       (uint)*(byte *)(unaff_r7 + 0x1e) * 4 + unaff_r7 + 0x10);
        }
        *(char *)(unaff_r7 + 0x1e) = *(char *)(unaff_r7 + 0x1e) + '\x01';
      }
      *(char *)(unaff_r7 + 0x1f) = *(char *)(unaff_r7 + 0x1f) + '\x01';
    }
    **(undefined4 **)(unaff_r7 + 4) =
         *(undefined4 *)((uint)*(byte *)(unaff_r7 + 0x1d) * 4 + unaff_r7 + 0x10);
  }
  return 0;
}


