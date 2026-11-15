/* ANV12_TILED @ 0xc30aa34 */

void ANV12_TILED(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  byte *unaff_r4;
  byte *unaff_r5;
  undefined1 *in_r12;
  
  do {
    while (pbVar2 = param_2 + 1, *param_2 != param_4) {
      param_2 = pbVar2;
      if (pbVar2 == unaff_r5) {
        uVar1 = *(undefined1 *)(iRam0c30aa80 + (param_4 & 0xf));
        in_r12[1] = *(undefined1 *)(iRam0c30aa80 + (param_4 >> 4));
        uVar4 = 0x25;
        puVar3 = in_r12 + 3;
        in_r12[2] = uVar1;
        goto code_r0x0c30aa40;
      }
    }
    do {
      uVar4 = (undefined1)param_4;
      puVar3 = in_r12 + 1;
code_r0x0c30aa40:
      *in_r12 = uVar4;
      unaff_r4 = unaff_r4 + 1;
      param_4 = (uint)*unaff_r4;
      if (param_4 == 0) {
        *puVar3 = 0;
        return;
      }
      in_r12 = puVar3;
    } while (((param_4 & 0xffffffdf) - 0x41 < 0x1a) || (param_4 - 0x30 < 10));
    unaff_r5 = pbRam0c30aa7c + 0x14;
    param_2 = pbRam0c30aa7c;
  } while( true );
}

