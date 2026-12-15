// FUN_0c793584 @ 0xc793584  (thumb)

void FUN_0c793584(int param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_18 [8];
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde13a8);
  }
  else if (param_2 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde13a8);
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0x10,param_2);
    if (*(int *)(param_2 + 6) == 3) {
      iVar1 = *(int *)(param_2 + 2);
      iVar3 = *(int *)(param_2 + 4);
      if (*param_2 == 5) {
        if (*(uint *)(iVar1 + 0x62) < 1000) {
          uVar2 = 0x2cc955a4;
        }
        else {
          uVar2 = 0x2cc9571c;
        }
        uVar2 = FUN_0ca41974(uVar2);
        *(undefined4 *)(iVar3 + 0x40) = uVar2;
      }
      else {
        if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0x32b)) {
          uVar2 = FUN_0ca41974(0x2cc94e74);
          *(undefined4 *)(iVar3 + 0x40) = uVar2;
          return;
        }
        FUN_0ca46938(iVar3,0x40,0x2cc8e008,*(undefined1 *)(iVar1 + 0x7c));
        iVar1 = *(int *)(param_2 + 4);
        uVar2 = FUN_0ca41974(0x2cc95734);
        *(undefined4 *)(iVar1 + 0x40) = uVar2;
      }
    }
  }
  return;
}


