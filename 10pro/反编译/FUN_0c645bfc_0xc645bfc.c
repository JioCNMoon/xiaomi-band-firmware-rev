// FUN_0c645bfc @ 0xc645bfc  (thumb)

void FUN_0c645bfc(uint param_1)

{
  undefined1 uStack_11;
  
  if (bRam20126386 == param_1) {
    return;
  }
  bRam20126386 = (byte)param_1;
  uStack_11 = bRam20126386;
  FUN_0c130d20(6,0x2cc127bc,0x2cc10980,0x2cd49fcc,param_1,sRam20126384);
  if (sRam20126384 == 0) {
    return;
  }
  DRAW_POST(uRam20126380,0x20126378,0x15,&uStack_11,1);
  return;
}


