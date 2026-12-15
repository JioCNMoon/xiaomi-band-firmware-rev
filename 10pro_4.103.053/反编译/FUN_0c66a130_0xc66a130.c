// FUN_0c66a130 @ 0xc66a130  (thumb)

void FUN_0c66a130(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 == 0) || (*(short *)(param_1 + 8) != 0xd)) {
    return;
  }
  if (puRam20107028 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = FUN_0c895d3c(*puRam20107028);
  iVar4 = puRam20107028[7];
  if (iVar4 == iVar1) {
    return;
  }
  iVar2 = puRam20107028[0xb];
  if ((iVar4 != 0) && (iVar2 != 0)) {
    if ((iVar4 == puRam20107028[4]) || (iVar4 == puRam20107028[5])) {
      uVar3 = 1;
    }
    else {
      if (iVar4 != puRam20107028[6]) goto LAB_0c66a174;
      uVar3 = 3;
    }
    (**(code **)(iVar2 + 0x20))(iVar2,uVar3);
    iVar2 = puRam20107028[0xb];
  }
LAB_0c66a174:
  (**(code **)(iVar2 + 0x1c))(iVar2,0);
  puRam20107028[7] = iVar1;
  return;
}


