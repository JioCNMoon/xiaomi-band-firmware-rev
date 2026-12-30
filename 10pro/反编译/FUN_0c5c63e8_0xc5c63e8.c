// FUN_0c5c63e8 @ 0xc5c63e8  (thumb)

undefined4 FUN_0c5c63e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = piRam20121108;
  if (piRam20121108 != (int *)0x0) {
    if (*(code **)(*piRam20121108 + 0x24) == (code *)0xc6861c9) {
      uVar2 = (**(code **)(*(int *)piRam20121108[10] + 0x10))();
      FUN_0c130d20(7,0x2cbf17ec,uVar2,5,param_4);
      piVar3 = (int *)piVar1[9];
      *(undefined1 *)((int)piVar1 + 0x2d) = 5;
      if ((int *)piVar1[10] == piVar3) {
        iVar4 = *piVar3;
        if (*(code **)(iVar4 + 0xc) != (code *)&UNK_0c685a09) {
          (**(code **)(iVar4 + 0xc))(piVar3);
          piVar3 = (int *)piVar1[9];
          iVar4 = *piVar3;
        }
        if (*(code **)(iVar4 + 8) == (code *)&UNK_0c685a95) {
          (**(code **)(iRam20121104 + 0x1c))(*(undefined1 *)(piVar3[1] + 0x2d));
        }
        else {
          (**(code **)(iVar4 + 8))(piVar3);
        }
      }
      else {
        (**(code **)(*piVar1 + 0x40))(piVar1);
      }
    }
    else {
      (**(code **)(*piRam20121108 + 0x24))(piRam20121108,5);
    }
    return 1;
  }
  FUN_0c130d20(6,0x2cbf1838,param_3,0x20121108,param_4);
  return 0;
}


