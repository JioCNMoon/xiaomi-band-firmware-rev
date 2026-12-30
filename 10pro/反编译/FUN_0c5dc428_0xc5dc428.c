// FUN_0c5dc428 @ 0xc5dc428  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5dc4d4) */
/* WARNING: Removing unreachable block (ram,0x0c5dc4f4) */

void FUN_0c5dc428(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar3;
  
  *unaff_r4 = 0x12;
  unaff_r4[1] = param_3;
  unaff_r4[2] = unaff_r5 + -0x29c;
  unaff_r4[3] = unaff_r6;
  iVar1 = iRam20123dd0;
  puRam0000001e = unaff_r4 + 4;
  uRam00000022 = unaff_r5 - 900;
  uRam00000012 = 0x12;
  uRam20123dbc = uRam00000022 >> 0x11;
  uRam20123df0 = 0x12;
  uRam00000016 = param_3;
  uRam0000001a = param_4;
  uRam00000026 = unaff_r6;
  uRam0000002a = unaff_r7;
  if (cRam20123df1 != '\0') {
    if ((uRam20123dbc == 0) || (uRam20123dbc == *(uint *)(uRam20123dbc + 4))) {
      uVar2 = 1;
      FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290);
      iVar3 = *(int *)(iVar1 + 0x18);
      if (*(char *)(iVar3 + 0xc) != '\x01') goto LAB_0c5dc4ac;
    }
    else {
      uVar2 = 4;
      FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290);
      iVar3 = *(int *)(iVar1 + 0x18);
      if (*(char *)(iVar3 + 0xc) != '\x04') {
LAB_0c5dc4ac:
        uRam20123db8 = 0;
        iRam20123dd4 = 0;
        func_0x0c4c8cd8(0x20123dc0);
        FUN_0c5d62f8(iVar1,0x200ddb60,5,uVar2);
        *(undefined1 *)(iVar3 + 0xc) = uVar2;
        return;
      }
      if (iRam20123dd4 != 0) {
        propertyIsEnumerable();
        iRam20123dd4 = 0;
      }
      FUN_0c5dbde0();
    }
  }
  return;
}


