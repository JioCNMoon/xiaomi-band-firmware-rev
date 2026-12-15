// transit_card_quancheng_3 @ 0xc6f21c0  (thumb)

void transit_card_quancheng_3(int param_1)

{
  int iVar1;
  undefined4 *apuStack_1c [2];
  int iStack_14;
  
  if (((piRam20109ae8 == (int *)0x0) || (iVar1 = piRam20109ae8[1], iVar1 == 0)) ||
     ((**(code **)(iVar1 + 4))(apuStack_1c,iVar1,*(undefined4 *)(param_1 + 0xc)),
     apuStack_1c[0] == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc76d10,0x2cc0608c,0x2cdd4a4c);
    return;
  }
  if (*(char *)((int)apuStack_1c[0] + 0x67) == '\0') {
    if (apuStack_1c[0][0x13] == 0) {
      if (iStack_14 == 1) {
        FUN_0c6f1740();
      }
      else {
        FUN_0c6f1290(*apuStack_1c[0],apuStack_1c[0][1]);
      }
    }
    else {
      if (piRam20109ae8 == (int *)0x0) {
        return;
      }
      iVar1 = *piRam20109ae8;
      if (iVar1 == 0) goto LAB_0c6f2202;
      (**(code **)(iVar1 + 0x20))(iVar1,iVar1,*apuStack_1c[0],apuStack_1c[0][1],apuStack_1c[0][2]);
    }
  }
  else {
    FUN_0c6f1740(apuStack_1c[0],0);
  }
  if (piRam20109ae8 == (int *)0x0) {
    return;
  }
LAB_0c6f2202:
  if (piRam20109ae8[10] == 0) {
    return;
  }
  (*(code *)0x1c064fd9)();
  return;
}


