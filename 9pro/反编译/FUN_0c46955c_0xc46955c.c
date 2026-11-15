//  @ 0xc46955c  (thumb)

void FUN_0c46955c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar3;
  int unaff_r8;
  
  *(undefined4 *)(param_1 + 8) = param_4;
  *(int *)(param_1 + 0xc) = unaff_r5;
  *(int *)(param_1 + 0x10) = unaff_r5;
  *(int *)(param_1 + 0x14) = unaff_r5;
  *(char *)(param_1 + 4) = (char)unaff_r5;
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar1 = func_0x0c071170(param_3 << 2);
    *(int *)(unaff_r4 + 0x18) = iVar1;
    if (iVar1 == 0) {
      func_0x0c35e5e0(3,0x2c70d56d,0x2c7991a5,0x10c);
    }
    else {
      piVar3 = (int *)(unaff_r6 + -4);
      do {
        piVar3 = piVar3 + 1;
        if ((*piVar3 == 0) || (*(int *)(*(int *)(*piVar3 + 0xc) + 0x10) == 0)) {
          func_0x0c35e5e0(3,0x2c7991e4,0x2c7991a5,0x114);
        }
        else {
          uVar2 = func_0x0c4916d8(0x20);
          FUN_0c4693c8(uVar2,*piVar3);
          *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 4) = uVar2;
        }
        unaff_r5 = unaff_r5 + 1;
      } while (unaff_r8 != unaff_r5);
      *(int *)(unaff_r4 + 0xc) = unaff_r8;
      *(undefined1 *)(unaff_r4 + 4) = 7;
    }
  }
  return;
}


