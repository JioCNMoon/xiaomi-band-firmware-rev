// registerComponents @ 0xc2f8604  (thumb)

undefined4 registerComponents(int param_1,short *param_2,uint param_3,undefined4 param_4)

{
  short *extraout_r1;
  byte bVar1;
  uint uVar2;
  
  if ((*param_2 == 1) && (1 < param_3)) {
    bVar1 = *(byte *)(param_1 + 1);
    if (bVar1 < 3) {
      if (bVar1 != 0) {
LAB_0c2f8624:
        uVar2 = *(uint *)(param_1 + 4);
        if (uVar2 == 0) {
          param_3 = uVar2;
          func_0x0c064b8a(0x2c6f0234,0x38,0,bVar1,param_4);
          param_2 = extraout_r1;
        }
        if (3 < param_3) {
          *(byte *)(uVar2 + 0x21) = bVar1;
          *(undefined4 *)(uVar2 + 0xc4) = 0xffffffff;
          if ((char)param_2[1] == '\0') {
            *(undefined1 *)(uVar2 + 0x22) = 2;
            param_2 = (short *)((int)param_2 + 3);
          }
          else {
            *(undefined1 *)(uVar2 + 0x22) = 1;
            param_2 = param_2 + 1;
          }
          func_0x0c0669c8(uVar2 + 0x58,param_2,0x6c);
          *(undefined1 *)(uVar2 + 0x23) = 1;
          return 0;
        }
        return 0xffffffea;
      }
    }
    else if (bVar1 == 6) goto LAB_0c2f8624;
  }
  return 0xfffffff7;
}


