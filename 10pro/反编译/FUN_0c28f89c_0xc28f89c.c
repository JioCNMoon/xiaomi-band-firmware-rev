// FUN_0c28f89c @ 0xc28f89c  (thumb)

uint FUN_0c28f89c(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint unaff_r4;
  int iVar1;
  int in_r12;
  int *in_lr;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') goto LAB_0c28f864;
    do {
      *param_3 = unaff_r4;
      iVar1 = *in_lr;
      while( true ) {
        if ((iVar1 == 1) && (((short)in_lr[1] == 0 || (*param_4 == 0xffffffff)))) {
          *param_4 = unaff_r4;
        }
        do {
          unaff_r4 = unaff_r4 + 1;
          if ((int)(uint)*(ushort *)(param_1 + 0x154) <= (int)unaff_r4) {
            if (-1 < (int)*param_3) {
              return 1;
            }
            return ~*param_4 >> 0x1f;
          }
          in_r12 = in_r12 + 0x14;
          in_lr = (int *)(*(int *)(param_1 + 0x164) + in_r12);
        } while ((*(ushort *)((int)in_lr + 6) != param_2) || ((short)in_lr[2] == 0));
        if (((short)*in_lr == 3) && (*(ushort *)((int)in_lr + 2) < 2)) break;
LAB_0c28f864:
        iVar1 = *in_lr;
      }
    } while ((short)in_lr[1] == 0x409);
    in_ZR = *param_3 == 0xffffffff;
  } while( true );
}


