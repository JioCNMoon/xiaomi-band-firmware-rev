// FUN_0c645ad8 @ 0xc645ad8  (thumb)

undefined4 FUN_0c645ad8(undefined4 param_1,undefined4 *param_2,int param_3,short *param_4)

{
  undefined1 uStack_19;
  
  FUN_0c130d20(6,0x2cc127a8,0x2cc10980,0x2cd49f6c,(char)*param_4);
  if (param_3 == 0x16) {
    uRam20126378 = *param_2;
    uRam2012637c = *(undefined2 *)(param_2 + 1);
    sRam20126384 = *param_4;
    uStack_19 = uRam20126386;
    FUN_0c130d20(6,0x2cc127bc,0x2cc10980,0x2cd49fcc,uRam20126386,sRam20126384);
    if (sRam20126384 != 0) {
      DRAW_POST(uRam20126380,0x20126378,0x15,&uStack_19,1);
      if (sRam20126384 != 0) {
        FUN_0c646b68(0x2c,param_2);
      }
    }
  }
  return 0;
}


