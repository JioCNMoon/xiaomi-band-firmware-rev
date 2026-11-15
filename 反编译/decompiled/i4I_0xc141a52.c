/* i4I @ 0xc141a52 */

void i4I(uint param_1,int *param_2,ushort *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  ushort *in_r12;
  ushort *in_lr;
  
  do {
    uVar2 = (param_4 & 0xff) << 8 | param_4 >> 8 & 0xff;
    param_1 = param_1 + uVar2 & 0xffff;
    if (param_1 < uVar2) {
      param_1 = param_1 + 1 & 0xffff;
    }
    if (in_r12 <= param_3) {
      param_3 = (ushort *)((int)in_lr + ((int)in_r12 + (-1 - (int)in_lr) & 0xfffffffeU) + 2);
      do {
        if (in_r12 == param_3) {
          param_1 = param_1 + (uint)(byte)*in_r12 * 0x100 & 0xffff;
          if (param_1 < (uint)(byte)*in_r12 << 8) {
            bVar1 = true;
            param_1 = param_1 + 1 & 0xffff;
          }
          else {
            bVar1 = true;
          }
        }
        else {
          bVar1 = false;
        }
        param_2 = (int *)*param_2;
        if (param_2 == (int *)0x0) {
          return;
        }
        param_3 = (ushort *)((int)param_2 + *(byte *)((int)param_2 + 5) + 0xc);
        in_r12 = (ushort *)((*(byte *)(param_2 + 1) - 1) + (int)param_3);
        if (bVar1) {
          uVar2 = (uint)*(byte *)((int)param_2 + *(byte *)((int)param_2 + 5) + 0xc);
          param_3 = (ushort *)((int)param_3 + 1);
          param_1 = param_1 + uVar2 & 0xffff;
          if (param_1 < uVar2) {
            param_1 = param_1 + 1 & 0xffff;
          }
        }
        in_lr = param_3;
      } while (in_r12 <= param_3);
    }
    param_4 = (uint)*param_3;
    param_3 = param_3 + 1;
  } while( true );
}

