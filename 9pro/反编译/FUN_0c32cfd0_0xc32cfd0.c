//  @ 0xc32cfd0  (thumb)

void FUN_0c32cfd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  uVar1 = FUN_0c32ce24(param_3);
  iVar2 = FUN_0c3273d8();
  if (iVar2 != 0) {
    pcVar3 = *(char **)(iVar2 + 8);
    if (*(char *)(param_3 + 7) == '\0') {
      if (*pcVar3 == '\x02') {
        iVar2 = func_0x0c071170(9);
        FUN_0c323da8(*(undefined4 *)(pcVar3 + 4));
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\0';
        func_0x0c4349f0(iVar2,uVar1,8);
        *(undefined1 *)(iVar2 + 8) = *(undefined1 *)(param_3 + 6);
        *pcVar3 = '\0';
        func_0x0c335408(iVar2);
      }
    }
    else if ((*(char *)(param_3 + 7) == '\x01') && (*pcVar3 == '\x03')) {
      iVar2 = func_0x0c071170(0x19);
      FUN_0c323da8(*(undefined4 *)(pcVar3 + 4));
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      func_0x0c4349f0(iVar2,uVar1,8);
      if ((*(char *)(param_3 + 6) == '\0') || (999999 < *(uint *)(param_3 + 8))) {
        *(undefined1 *)(iVar2 + 8) = 0;
      }
      else {
        *(undefined1 *)(iVar2 + 8) = 6;
        func_0x0c4349c0(iVar2 + 9,0,0x10);
        *(undefined1 *)(iVar2 + 0xc) = *(undefined1 *)(param_3 + 0xb);
        *(char *)(iVar2 + 0xb) = (char)*(undefined2 *)(param_3 + 10);
        *(char *)(iVar2 + 10) = (char)((uint)*(undefined4 *)(param_3 + 8) >> 8);
        *(char *)(iVar2 + 9) = (char)*(undefined4 *)(param_3 + 8);
      }
      *pcVar3 = '\0';
      func_0x0c3353e4(iVar2);
    }
  }
  func_0x0c070790(param_3);
  return;
}


