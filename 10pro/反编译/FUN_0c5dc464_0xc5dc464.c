// FUN_0c5dc464 @ 0xc5dc464  (thumb)

void FUN_0c5dc464(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar1 = iRam20123dd0;
  uRam20123df0 = (undefined1)param_1;
  iRam20123dbc = param_2;
  if (cRam20123df1 != '\0') {
    if ((param_2 == 0) || (param_2 == *(int *)(param_2 + 4))) {
      if (param_1 == 0) {
        FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,3);
        iVar3 = *(int *)(iVar1 + 0x18);
        if (*(char *)(iVar3 + 0xc) != '\x03') {
          iRam20123db8 = param_1;
          iRam20123dd4 = param_1;
          func_0x0c4c8cd8(0x20123dc0,0);
          FUN_0c5d62f8(iVar1,0x200ddb60,5,3);
          *(undefined1 *)(iVar3 + 0xc) = 3;
        }
      }
      else {
        uVar2 = 1;
        FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,1);
        iVar3 = *(int *)(iVar1 + 0x18);
        if (*(char *)(iVar3 + 0xc) != '\x01') goto LAB_0c5dc4ac;
      }
    }
    else {
      uVar2 = 4;
      FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,4);
      iVar3 = *(int *)(iVar1 + 0x18);
      if (*(char *)(iVar3 + 0xc) != '\x04') {
LAB_0c5dc4ac:
        iRam20123db8 = 0;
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


