// FUN_0c5dc448 @ 0xc5dc448  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5dc4d4) */
/* WARNING: Removing unreachable block (ram,0x0c5dc4f4) */

void FUN_0c5dc448(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar1 = iRam20123dd0;
  uRam20123df0 = 0x12;
  iRam20123dbc = param_2;
  if (cRam20123df1 != '\0') {
    if ((param_2 == 0) || (param_2 == *(int *)(param_2 + 4))) {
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


