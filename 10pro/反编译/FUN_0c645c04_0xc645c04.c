// FUN_0c645c04 @ 0xc645c04  (thumb)

void FUN_0c645c04(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  undefined1 uStack_11;
  
  sVar1 = sRam20126384;
  uStack_11 = (undefined1)param_1;
  *param_2 = uStack_11;
  FUN_0c130d20(6,0x2cc127bc,0x2cc10980,0x2cd49fcc,param_1,sVar1);
  if (sRam20126384 == 0) {
    return;
  }
  DRAW_POST(uRam20126380,0x20126378,0x15,&uStack_11,1);
  return;
}


