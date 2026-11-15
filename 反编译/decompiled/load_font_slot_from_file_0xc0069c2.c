/* load_font_slot_from_file @ 0xc0069c2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void load_font_slot_from_file(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint unaff_r4;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  byte *unaff_r7;
  int unaff_r8;
  int iVar3;
  int unaff_r10;
  int in_stack_0000002c;
  
  do {
    func_0x0c029618(param_1,param_2,param_3,param_4);
    iVar3 = unaff_r8;
    do {
      uVar2 = unaff_r4 + 1;
      (&stack0x00000030)[unaff_r6] =
           (byte)((uint)(unaff_r5 / 0x3c << 0x14) >> 0x1c) + *(char *)(iVar3 + 4) * '\x10';
      (&stack0x00000031)[unaff_r6] = (char)(unaff_r5 / 0x3c);
      unaff_r4 = uVar2 & 0xffff;
      unaff_r8 = iVar3 + 0xc;
      unaff_r6 = (uVar2 & 0x7fff) << 1;
      if (*unaff_r7 <= unaff_r4) {
        func_0x0c010400(*(undefined4 *)(in_stack_0000002c + 0x14),0x11);
        return;
      }
      sVar1 = (short)*(undefined4 *)(iVar3 + 0x18) - (short)*(undefined4 *)(iVar3 + 0x14);
      unaff_r5 = (int)sVar1;
    } while ((0 < unaff_r5) && (iVar3 = unaff_r8, sVar1 == (short)((sVar1 / 0x3c) * 0x3c)));
    param_4 = (int)*(char *)(unaff_r10 + 2);
    param_1 = 2;
    param_2 = _DAT_0c006a08;
    param_3 = uRam0c006a00;
  } while( true );
}

