// exponentialInOut @ 0xc9b39e0  (FUN_0c3a2658)

void exponentialInOut(char *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c404d30();
  uVar3 = CONCAT44(uRam2013f8e8._4_4_,(undefined4)uRam2013f8e8);
  if ((iVar1 == 0) &&
     (uVar3 = CONCAT44(uRam2013f8e8._4_4_,(undefined4)uRam2013f8e8), 0 < iRam2013f524)) {
    if (param_1 == (char *)0x0) {
      uRam2013f8c4 = 0;
    }
    else {
      if (*param_1 != '\0') {
        func_0x0c130d20(6,0x2ccadb10,0x2ccad3b4,0x2cdbbb94,param_1);
      }
      func_0x0c130bd8(0x2013f8c4,param_1,0x20);
      uRam2013f8e4 = 0;
    }
    uRam2013f8e8 = func_0x0c9e49b4();
    uVar3 = func_0x0c9e4a1c();
    iRam2013f790 = uRam2013f520 + (uint)uVar3;
    iRam2013f794 = (int)((ulonglong)uVar3 >> 0x20) +
                   ((int)uRam2013f520 >> 0x1f) + (uint)CARRY4(uRam2013f520,(uint)uVar3);
    iVar1 = func_0x0c21bd2c(0x2013f798);
    uVar3 = uRam2013f8e8;
    if (iVar1 == 0) {
      iVar1 = iRam2013f524 + 1;
      uVar2 = uRam2013f52c;
      if (0 < iRam2013f524) {
        uVar2 = 2;
      }
      iRam2013f524 = iVar1;
      func_0x0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccad610,iVar1);
      if (iRam2013f524 == 1) {
        func_0x0c9b02b4(uVar2,2,uRam2013f601);
      }
      func_0x0c21bd0c(uRam2013f368);
      func_0x0c223b84(0x2013f798,0xca71d31,uRam2013f520,(int)uRam2013f520 >> 0x1f,0);
      return;
    }
  }
  uRam2013f8e8._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam2013f8e8._0_4_ = (undefined4)uVar3;
  return;
}


