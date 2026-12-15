// FUN_0c1f9864 @ 0xc1f9864  (thumb)

int FUN_0c1f9864(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [36];
  
  piVar1 = (int *)FUN_0ca58054(0xc);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbd6a7c,0xfffffff4);
    return -0xc;
  }
  iVar2 = FUN_0c1f99e8(param_1);
  piVar1[1] = iVar2;
  iVar2 = FUN_0c1f9a08(param_1);
  *piVar1 = iVar2;
  piVar1[2] = 0x200d0e10;
  func_0x0c596e18(auStack_38,0,0x20);
  FUN_0c957214(0x2cbd6920,0x2cbd6910,auStack_38,0x20);
  iVar2 = func_0x0c597140(auStack_38,0x2cbd6930);
  if (iVar2 == 0) {
    *(undefined1 *)(piVar1[1] + 0x58) = 2;
    FUN_0ca4ee20(*piVar1 + 0x404,0x2cbd6a0c,0x3f);
    *(undefined1 *)(*piVar1 + 0x443) = 0;
  }
  else {
    *(undefined1 *)(piVar1[1] + 0x58) = 1;
    FUN_0ca4ee20(*piVar1 + 0x404,0x2cbd6a1c,0x3f);
    *(undefined1 *)(*piVar1 + 0x443) = 0;
  }
  iRam201008c4 = FUN_0c9444a4(*(undefined1 *)(piVar1[1] + 4));
  if (iRam201008c4 != 0) {
    iRam201008c0 = FUN_0c9f4e44(0x2cbd6a34);
    iRam201008bc = FUN_0c9f4e44(0x2cbd6a44);
    if ((iRam201008c0 != 0) && (iRam201008bc != 0)) {
      iVar3 = piVar1[1];
      iVar2 = (*(code *)**(undefined4 **)**(undefined4 **)(iVar3 + 0x10))
                        ((undefined4 *)**(undefined4 **)(iVar3 + 0x10),*(undefined1 *)(iVar3 + 0x14)
                         ,3);
      if (-1 < iVar2) {
        (**(code **)(*(int *)**(undefined4 **)(iVar3 + 0x10) + 8))
                  ((int *)**(undefined4 **)(iVar3 + 0x10),*(undefined1 *)(iVar3 + 0x14),1);
      }
      iVar2 = FUN_0c92fce4(param_1,piVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cbd6a98);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd6a7c,iVar2);
      goto LAB_0c1f9974;
    }
    FUN_0ca4ef40(3,0,0x2cbd6a54);
  }
  FUN_0ca4ef40(3,0,0x2cbd6a7c,0xffffffed);
  iVar2 = -0x13;
LAB_0c1f9974:
  FUN_0ca57f88(piVar1);
  return iVar2;
}


