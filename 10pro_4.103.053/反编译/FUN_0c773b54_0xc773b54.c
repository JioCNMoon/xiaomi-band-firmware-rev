// FUN_0c773b54 @ 0xc773b54  (thumb)

int FUN_0c773b54(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_1);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cc8dd84);
  iVar3 = (**(code **)(iRam200eb21c + 0xb0))
                    (0x2cc8ca38,0x2cc8dd94,uVar1,*(code **)(iRam200eb21c + 0xb0),param_4);
  if (((iVar3 != 0) && (iVar4 = FUN_0c1ff808(uVar1,0x2cc8ddac), iVar4 != 0)) &&
     (iVar5 = FUN_0c2002b4(), iVar5 != 0)) {
    iVar5 = func_0x0c5975d8(*(undefined4 *)(iVar4 + 0x10));
    iVar6 = func_0x0c596660(iVar5 + 1);
    *(int *)(param_2 + 8) = iVar6;
    if (iVar6 != 0) {
      func_0x0c595e30(iVar6,*(undefined4 *)(iVar4 + 0x10),iVar5 + 1);
      iVar4 = FUN_0c1ff808(uVar1,0x2cc8ddc4);
      if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar4 + 0x18);
        iVar4 = FUN_0c1ff808(uVar1,0x2cc8dddc);
        if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
          *(short *)(param_2 + 0xc) = (short)*(undefined4 *)(iVar4 + 0x18);
          iVar4 = FUN_0c1ff808(uVar1,0x2cc8ddf4);
          if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
            *(short *)(param_2 + 0xe) = (short)*(undefined4 *)(iVar4 + 0x18);
            iVar4 = FUN_0c1ff808(uVar1,0x2cc8de0c);
            if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
              *param_2 = (char)*(undefined4 *)(iVar4 + 0x18);
              goto LAB_0c773b8a;
            }
          }
        }
      }
    }
  }
  iVar3 = 0;
LAB_0c773b8a:
  FUN_0c1feff0(uVar1);
  return iVar3;
}


