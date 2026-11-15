// exponentialIn @ 0xc224ba4  (thumb)

int exponentialIn(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar1 = func_0x0c1d7f7a();
  if (iVar1 != 0) {
    iVar5 = iVar1 * 0x8c + 4;
    piVar2 = (int *)func_0x0c07112c(iVar5);
    if (piVar2 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e16a);
      iVar1 = 0;
    }
    else {
      piVar6 = piVar2 + 1;
      *piVar2 = iVar1;
      iVar1 = 0;
      for (iVar4 = param_1[1]; iVar4 != 0; iVar4 = *(int *)(*param_1 + iVar4 + 4)) {
        iVar3 = (**(code **)(iRam200a1de8 + 0xc))(iVar4);
        if (iVar3 == 0) {
          func_0x0c06b0e8(4,0x2c69d5bb,0x2c69c996,0x2c69e16a,iVar4);
          iVar1 = 0;
          goto LAB_0c224c2c;
        }
        func_0x0c0675c0(piVar6,*(undefined4 *)(iVar3 + 8),0x80);
        *(byte *)(piVar2 + iVar1 * 0x23 + 0x21) =
             *(byte *)(piVar2 + iVar1 * 0x23 + 0x21) & 0xfe | *(byte *)(iVar4 + 0x80) & 1;
        piVar6 = piVar6 + 0x23;
        iVar1 = iVar1 + 1;
      }
      iVar1 = func_0x0c3b7478(0x2c69c571,0x2c698b56,piVar2,iVar5);
      if (iVar1 == iVar5) {
        iVar1 = 1;
      }
      else {
        func_0x0c06b0e8(3,0x2c698b7c,0x2c69c996,0x2c69e16a);
        iVar1 = 0;
      }
LAB_0c224c2c:
      func_0x0c070790(piVar2);
    }
  }
  return iVar1;
}


