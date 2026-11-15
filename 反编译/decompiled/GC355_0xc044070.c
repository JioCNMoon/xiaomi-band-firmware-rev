/* GC355 @ 0xc044070 */

void GC355(int *param_1)

{
  int *unaff_r4;
  int *unaff_r5;
  
  while( true ) {
    unaff_r4 = (int *)*unaff_r4;
    if (param_1 == (int *)(*unaff_r5 + 0x20)) break;
    func_0x0c043dc8();
    func_0x0c04d0c0();
    param_1 = unaff_r4;
  }
  return;
}

