// FUN_0c712998 @ 0xc712998  (thumb)

void FUN_0c712998(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc54388,0x2cc7b604,0x2cdd657c);
    return;
  }
  piVar2 = (int *)func_0x0c596910(0x48);
  piRam2010a30c = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
    iVar3 = FUN_0c711ecc();
    piVar1 = piRam2010a30c;
    piVar2[10] = iVar3;
    if (piVar1[10] != 0) {
      iVar3 = FUN_0c89e6c8(param_2);
      piVar1[1] = iVar3;
      piVar2 = piRam2010a30c;
      iVar3 = FUN_0c89e6c8(param_2);
      piVar2[2] = iVar3;
      piVar2 = piRam2010a30c;
      iVar3 = FUN_0c89e6c8(param_2);
      piVar2[4] = iVar3;
      piVar2 = piRam2010a30c;
      iVar3 = FUN_0c89e6c8(param_2);
      piVar2[5] = iVar3;
      piVar2 = piRam2010a30c;
      iVar3 = FUN_0c89e6c8(param_2);
      piVar2[6] = iVar3;
      piVar2 = piRam2010a30c;
      iVar3 = FUN_0c89e6c8(param_2);
      piVar1 = piRam2010a30c;
      piVar2[7] = iVar3;
      (**(code **)(piVar1[10] + 0x14))(piVar1[10],0xc7128a5,param_2,0);
      (**(code **)(piRam2010a30c[10] + 0x18))(piRam2010a30c[10],0xc712b41,param_2,0);
      (**(code **)(piRam2010a30c[10] + 0x1c))(piRam2010a30c[10],0xc712931,param_2,0);
      (**(code **)(piRam2010a30c[10] + 0x10))();
      FUN_0c711f70(piRam2010a30c);
      FUN_0c7124dc(piRam2010a30c);
      FUN_0c71269c(piRam2010a30c);
      FUN_0c712354(piRam2010a30c);
      FUN_0c71240c(piRam2010a30c);
      FUN_0c712198(piRam2010a30c);
      piVar2 = piRam2010a30c;
      func_0x0c596cf0(piRam2010a30c[2],1);
      func_0x0c596cf0(piVar2[4],1);
      func_0x0c596cf0(piVar2[5],1);
      func_0x0c596cf0(piVar2[1],1);
      func_0x0c596cf0(piVar2[6],1);
      func_0x0c596cf0(piVar2[7],1);
      if ((char)piVar2[0xb] == '\x02') {
        func_0x0c5964b8(piVar2[2],1);
      }
      else if ((char)piVar2[0xb] == '\0') {
        func_0x0c5964b8(piVar2[1],1);
      }
      else {
        func_0x0c5964b8(piVar2[7],1);
      }
      *(undefined1 *)(piRam2010a30c + 0xc) = 1;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc7b604,0x2cdd657c);
    if (piRam2010a30c != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam2010a30c = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc7b604,0x2cdd657c);
  return;
}


