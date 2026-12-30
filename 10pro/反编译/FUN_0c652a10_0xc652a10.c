// FUN_0c652a10 @ 0xc652a10  (thumb)

undefined4 FUN_0c652a10(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (iRam20126eac != 0) {
    uVar1 = DRAW_POST(iRam20126eac,0x20126ea4,0x1b,
                      param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 |
                      (param_2 >> 0x10 & 0xff) << 8 | param_2 >> 0x18,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


