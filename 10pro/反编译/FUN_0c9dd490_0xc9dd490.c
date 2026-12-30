// FUN_0c9dd490 @ 0xc9dd490  (thumb)

void FUN_0c9dd490(int param_1,uint *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != (uint *)0x0) {
    iVar3 = FUN_0c1760d4(param_1,0x2ccb621c);
    iVar4 = FUN_0c176aa0();
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      bVar2 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
      uVar6 = (uint)bVar2;
    }
    *param_2 = uVar6;
    iVar3 = FUN_0c1760d4(param_1,0x2ccbbda8);
    iVar4 = FUN_0c176abc();
    if ((iVar4 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      FUN_0c130ab8(param_2 + 1,*(int *)(iVar3 + 0x10),0x80);
    }
    uVar5 = FUN_0c1760d4(param_1,0x2cc0dbf4);
    iVar3 = FUN_0c176a6c();
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      iVar3 = FUN_0c176a50(uVar5);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      uVar1 = (undefined1)iVar3;
    }
    *(undefined1 *)(param_2 + 0x21) = uVar1;
    iVar3 = FUN_0c1760d4(param_1,0x2cb6604c);
    iVar4 = FUN_0c176aa0();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)((int)param_2 + 0x85) = uVar1;
    iVar3 = FUN_0c1760d4(param_1,0x2cb2dcbc);
    iVar4 = FUN_0c176aa0();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)(param_2 + 0x41) = uVar1;
    iVar3 = FUN_0c1760d4(param_1,0x2cc9dea8);
    iVar4 = FUN_0c176af4();
    if ((iVar4 != 0) && (iVar3 != 0)) {
      iVar4 = FUN_0c1760d4(iVar3,0x2cb3d618);
      iVar7 = FUN_0c176aa0();
      if (iVar7 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_0c67e45c(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
      }
      *(undefined1 *)(param_2 + 0x22) = uVar1;
      iVar4 = FUN_0c1760d4(iVar3,0x2ccb6224);
      iVar7 = FUN_0c176aa0();
      if (iVar7 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_0c67e45c(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
      }
      *(undefined1 *)((int)param_2 + 0x89) = uVar1;
      uVar5 = FUN_0c1760d4(iVar3,0x2ccb6234);
      iVar4 = FUN_0c176af4();
      if (iVar4 != 0) {
        iVar4 = FUN_0c1760d4(uVar5,0x2ccb620c);
        uVar6 = FUN_0c176aa0();
        if (uVar6 != 0) {
          uVar6 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
        }
        param_2[0x24] = uVar6;
        iVar4 = FUN_0c1760d4(uVar5,0x2ccb6214);
        iVar7 = FUN_0c176aa0();
        if (iVar7 == 0) {
          param_2[0x25] = 0;
        }
        else {
          uVar6 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          param_2[0x25] = uVar6;
        }
      }
      uVar5 = FUN_0c1760d4(iVar3,0x2ccb6240);
      iVar3 = FUN_0c176af4();
      if (iVar3 != 0) {
        iVar3 = FUN_0c1760d4(uVar5,0x2ccb620c);
        uVar6 = FUN_0c176aa0();
        if (uVar6 != 0) {
          uVar6 = FUN_0c67e40c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
        }
        param_2[0x2f] = uVar6;
        iVar3 = FUN_0c1760d4(uVar5,0x2ccb6214);
        iVar4 = FUN_0c176aa0();
        if (iVar4 == 0) {
          param_2[0x30] = 0;
        }
        else {
          uVar6 = FUN_0c67e40c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
          param_2[0x30] = uVar6;
        }
      }
    }
    iVar3 = FUN_0c1760d4(param_1,0x2ccb624c);
    iVar4 = FUN_0c176aa0();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)((int)param_2 + 0x105) = uVar1;
    iVar3 = FUN_0c1760d4(param_1,0x2ccb6258);
    iVar4 = FUN_0c176aa0();
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    *(undefined1 *)(param_2 + 0x44) = uVar1;
    iVar3 = FUN_0c1760d4(param_1,0x2ccb6264);
    iVar4 = FUN_0c176aa0();
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    param_2[0x42] = uVar6;
    iVar3 = FUN_0c1760d4(param_1,0x2ccb627c);
    iVar4 = FUN_0c176aa0();
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    }
    param_2[0x3e] = 5;
    param_2[0x3f] = 0;
    param_2[0x3c] = 5;
    param_2[0x3d] = 0;
    param_2[0x43] = uVar6;
    *(undefined1 *)((int)param_2 + 0x105) = 0;
    param_2[0x40] = 0;
    FUN_0c9e0680(param_2);
    iVar3 = FUN_0c9e006c(param_2);
    if (iVar3 != 0) {
      uVar6 = FUN_0c131664(0);
      param_2[0x40] = uVar6;
      FUN_0c130d20(6,0x2ccb62a0,0x2ccb6294,0x2cdbfd58,uVar6);
      return;
    }
  }
  return;
}


