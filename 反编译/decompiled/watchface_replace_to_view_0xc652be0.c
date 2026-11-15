/* watchface_replace_to_view @ 0xc652be0 */

uint watchface_replace_to_view(uint param_1,uint param_2,undefined4 *param_3,ushort *param_4)

{
  int iVar1;
  byte *unaff_r4;
  byte *pbVar2;
  uint unaff_r5;
  byte *unaff_r6;
  uint in_r12;
  int in_lr;
  
  do {
    if (in_r12 != param_2) goto LAB_0c652bd0;
    param_1 = (uint)(byte)param_4[1];
    do {
      do {
        pbVar2 = unaff_r4;
        unaff_r4 = pbVar2 + 8;
        if (unaff_r4 == unaff_r6) {
          return param_1;
        }
      } while ((*unaff_r4 != unaff_r5) || (iVar1 = *(int *)(pbVar2 + 0xc), iVar1 == 0));
      param_3 = (undefined4 *)(iVar1 + -4);
LAB_0c652bd0:
      param_3 = param_3 + 1;
      param_4 = (ushort *)*param_3;
    } while (param_4 == (ushort *)0x0);
    in_r12 = (uint)*param_4;
    param_2 = (uint)*(byte *)(in_lr + 1);
  } while( true );
}

