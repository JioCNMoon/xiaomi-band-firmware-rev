// FUN_0c345aa4 @ 0xc345aa4  (thumb)

void FUN_0c345aa4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c3413d0(7);
  if ((int)uVar5 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar5 >> 0x20));
    if (param_3 < 4) {
      uVar4 = *(undefined4 *)(param_3 * 4 + 0x2c7049a0);
    }
    else {
      uVar4 = 0x2c70110f;
    }
    FUN_0c06b0e8(7,0x2c70111d,0x2c704a77,uVar1,uVar4);
  }
  if (param_3 == 0) {
    FUN_0c345148(param_2);
    FUN_0c341278();
  }
  else if (param_3 == 2) {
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
      func_0x0c4349f0((int)piVar2 + 10,param_2,6);
      *piVar2 = (int)piRam200ad5ec;
      piVar2[1] = 0x200ad5ec;
      piRam200ad5ec[1] = (int)piVar2;
      piRam200ad5ec = piVar2;
    }
  }
  return;
}


