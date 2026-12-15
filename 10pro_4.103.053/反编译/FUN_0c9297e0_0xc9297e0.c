// FUN_0c9297e0 @ 0xc9297e0  (thumb)

int FUN_0c9297e0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = ps_record_2(1,0x10);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0c54c764(0x2cc846b0,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  *(char *)(iVar2 + 0xe) = (char)iVar3;
  piVar4 = (int *)ps_record_2(1,0x2c);
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdebbc,0x2cbf0e80,0x2ce0b674);
  }
  else {
    iVar3 = FUN_0ca284b8(param_1,0x403);
    *piVar4 = iVar3;
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2ccdebe0,0x2cbf0e80,0x2ce0b674,param_1);
      FUN_0ca57f88(piVar4);
    }
    else {
      iVar3 = FUN_0ca27b7c(iVar3,0x2801,piVar4 + 2);
      if (iVar3 < 0) {
        uVar5 = 0x2ccdec04;
      }
      else {
        iVar3 = FUN_0ca27b7c(*piVar4,0x2802,piVar4 + 4);
        if (-1 < iVar3) {
          cVar1 = *(char *)((int)piVar4 + 0x1b);
          if ((cVar1 != '\x01') &&
             ((0x18 < (byte)(cVar1 - 8) ||
              (-1 < (int)((0x1010101U >> (uint)(byte)(cVar1 - 8)) << 0x1f))))) {
            FUN_0ca4ef40(3,0,0x2ccdec6c,0x2cbf0e80,0x2ce0b674,cVar1);
            FUN_0ca2661c(*piVar4);
            FUN_0ca57f88(piVar4);
            goto LAB_0c9298ac;
          }
          iVar3 = FUN_0ca1be78(0,piVar4[5],3,9,*piVar4);
          piVar4[1] = iVar3;
          if (iVar3 != -1) {
            *(int **)(iVar2 + 8) = piVar4;
            return iVar2;
          }
        }
        uVar5 = 0x2ccdec38;
      }
      FUN_0ca4ef40(3,0,uVar5,0x2cbf0e80,0x2ce0b674);
      FUN_0ca2661c(*piVar4);
      FUN_0ca57f88(piVar4);
    }
  }
LAB_0c9298ac:
  FUN_0ca57f88(iVar2);
  return 0;
}


