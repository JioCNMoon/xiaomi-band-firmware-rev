// IRFixed_2 @ 0xc6b038c  (thumb)

void IRFixed_2(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
    if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) && (param_3 != 0)) &&
       ((*(int *)(iVar1 + 0x48) != 0 && (iVar2 = FUN_0c8860e8(), iVar2 != 0)))) {
      *(undefined1 *)(iVar1 + 0x4c) = 0;
    }
    return;
  }
  return;
}


