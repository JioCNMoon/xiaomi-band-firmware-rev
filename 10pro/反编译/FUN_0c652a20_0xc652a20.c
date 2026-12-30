// FUN_0c652a20 @ 0xc652a20  (thumb)

undefined4 FUN_0c652a20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (iRam20126eac != 0) {
    uVar1 = DRAW_POST(iRam20126eac,0x20126ea4,0x1b,param_1,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


