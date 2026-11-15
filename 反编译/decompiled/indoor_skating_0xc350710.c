/* indoor_skating @ 0xc350710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void indoor_skating(uint param_1,undefined2 param_2,uint param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r7;
  
  iVar1 = _DAT_0c350758;
  if (param_4 <= param_3) {
    uVar3 = 0;
    do {
      if (((int)((param_1 >> (uVar3 & 0xff)) << 0x1f) < 0) &&
         (iVar2 = *(int *)(iVar1 + uVar3 * 4), iVar2 != 0)) {
        *(undefined2 *)(*(int *)(iVar2 + 4) + 2) = param_2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x14);
    return;
  }
  func_0x0c4c89d4(unaff_r7 + 4,0,0xb4);
  func_0x0c12a910(unaff_r7 + 4,0xb4,uRam0c350760,uRam0c35075c);
  func_0x0c352864(unaff_r7 + 4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

