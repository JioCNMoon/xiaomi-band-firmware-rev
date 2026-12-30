// FUN_0c6d387c @ 0xc6d387c  (thumb)

void FUN_0c6d387c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,undefined4 *param_7)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float *pfVar4;
  
  FUN_0c6d0a20(param_3,0x20135560);
  FUN_0c6d0aa8(param_4,0x201354e0);
  FUN_0c6d35a0(param_1,param_2,0x20135560,0x201354e0);
  iVar1 = FUN_0c6cf0f4();
  FUN_0c6cec4c(iVar1,0x2012dbf4,0x2012d764,param_5);
  FUN_0c6cebb4(iVar1,0x2012db64,0x2012d764,param_5);
  pfVar6 = (float *)0x2012d764;
  FUN_0c6cece4(iVar1,0x2012dc84,0x2012d764,param_5,0x2012dbf4);
  pfVar2 = param_5;
  pfVar3 = (float *)0x2012db64;
  do {
    pfVar4 = pfVar3 + 1;
    fVar7 = (1.0 - *pfVar3) * pfVar3[0x48] + *pfVar3 * *pfVar2;
    pfVar3[0x100] = fVar7;
    *pfVar2 = fVar7;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar4;
  } while (pfVar4 != (float *)0x2012dbf4);
  FUN_0c6ce0dc(*(undefined4 *)(iVar1 + 0x2f04),0x2012df64,0x24);
  param_5 = param_5 + 0x24;
  iVar5 = iVar1 + 0x2f08;
  FUN_0c6cee1c(iVar5,0x2012dbf4,0x2012df64,param_5);
  FUN_0c6ced98(iVar5,0x2012db64,0x2012df64,param_5);
  FUN_0c6cee9c(iVar5,0x2012dc84,0x2012df64,param_5,0x2012dbf4);
  pfVar2 = (float *)0x2012db64;
  do {
    fVar7 = (1.0 - *pfVar2) * pfVar2[0x48] + *pfVar2 * *param_5;
    *pfVar6 = fVar7;
    pfVar6 = pfVar6 + 1;
    *param_5 = fVar7;
    param_5 = param_5 + 1;
    pfVar2 = pfVar2 + 1;
  } while (pfVar6 != (float *)0x2012d7f4);
  FUN_0c6ce0dc(*(undefined4 *)(iVar1 + 0x50f8),0x2012d764,0x24);
  FUN_0c6cef3c(0x2012d764,0x2012df64,iVar1 + 0x50fc);
  FUN_0c6cefdc(0x2012df64,0x2012d764,iVar1 + 0x5690);
  FUN_0c6cefdc(0x2012df64,0x2012d768,iVar1 + 0x56b0);
  *param_6 = fRam2012d764 - 0.5;
  *param_7 = uRam2012d768;
  return;
}


