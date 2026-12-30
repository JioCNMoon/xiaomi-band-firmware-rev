// FUN_0c345ab4 @ 0xc345ab4  (thumb)

void FUN_0c345ab4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c3451e0(param_2);
    FUN_0c06b0e8(7,0x2c70111d,0x2c704a77,uVar1);
  }
  if (unaff_r5 == 0) {
    FUN_0c345148();
    FUN_0c341278();
  }
  else if (unaff_r5 == 2) {
    piVar2 = (int *)FUN_0c071170(0x14);
    if (piVar2 == (int *)0x0) {
      iVar3 = FUN_0c3413d0(3);
      if (iVar3 != 0) {
        FUN_0c06b0e8(3,0x2c701149);
      }
    }
    else {
      func_0x0c4349c0(piVar2,0,0x14);
      *(undefined2 *)(piVar2 + 2) = 0x17;
      *(undefined1 *)(piVar2 + 4) = 2;
      func_0x0c4349f0((int)piVar2 + 10);
      *piVar2 = (int)piRam200ad5ec;
      piVar2[1] = 0x200ad5ec;
      piRam200ad5ec[1] = (int)piVar2;
      piRam200ad5ec = piVar2;
    }
  }
  return;
}


