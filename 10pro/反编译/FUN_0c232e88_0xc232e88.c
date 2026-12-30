// FUN_0c232e88 @ 0xc232e88  (thumb)

void FUN_0c232e88(uint param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  ushort uVar1;
  undefined2 *puVar2;
  uint unaff_r4;
  undefined2 *unaff_r5;
  int iVar3;
  int unaff_r7;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      *param_4 = (short)param_3;
      puVar2 = param_4;
      do {
        param_4 = puVar2 + 2;
        if (unaff_r5 == param_4) {
          return;
        }
        param_2 = (uint)(ushort)puVar2[3];
        puVar2 = param_4;
      } while (param_2 == 0);
      unaff_r4 = 0;
      iVar3 = unaff_r7 + 0x48 + param_2 * 2;
      uVar1 = *(ushort *)(iVar3 + -0x20);
      param_1 = (uint)uVar1;
      *(ushort *)(iVar3 + -0x20) = uVar1 + 1;
    }
    param_3 = param_1 & 1 | unaff_r4;
    param_2 = param_2 - 1;
    in_ZR = param_2 == 0;
    param_1 = param_1 >> 1;
    unaff_r4 = param_3 << 1;
  } while( true );
}


