// FUN_0cb0d008 @ 0xcb0d008  (thumb)

void FUN_0cb0d008(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,float *param_6,undefined4 *param_7)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float *pfVar4;
  
  FUN_0cb0a150(param_3,0x20149108);
  FUN_0cb0a1d8(param_4,0x20149088);
  FUN_0cb0cd2c(param_1,param_2,0x20149108,0x20149088);
  iVar1 = FUN_0cb08808();
  FUN_0cb08360(iVar1,0x2014179c,0x2014130c,param_5);
  FUN_0cb082c8(iVar1,0x2014170c,0x2014130c,param_5);
  pfVar6 = (float *)0x2014130c;
  FUN_0cb083f8(iVar1,0x2014182c,0x2014130c,param_5,0x2014179c);
  pfVar2 = param_5;
  pfVar3 = (float *)0x2014170c;
  do {
    pfVar4 = pfVar3 + 1;
    fVar7 = (1.0 - *pfVar3) * pfVar3[0x48] + *pfVar3 * *pfVar2;
    pfVar3[0x100] = fVar7;
    *pfVar2 = fVar7;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar4;
  } while (pfVar4 != (float *)0x2014179c);
  FUN_0cb077d8(*(undefined4 *)(iVar1 + 0x2f04),0x20141b0c,0x24);
  param_5 = param_5 + 0x24;
  iVar5 = iVar1 + 0x2f08;
  FUN_0cb08530(iVar5,0x2014179c,0x20141b0c,param_5);
  FUN_0cb084ac(iVar5,0x2014170c,0x20141b0c,param_5);
  FUN_0cb085b0(iVar5,0x2014182c,0x20141b0c,param_5,0x2014179c);
  pfVar2 = (float *)0x2014170c;
  do {
    fVar7 = (1.0 - *pfVar2) * pfVar2[0x48] + *pfVar2 * *param_5;
    *pfVar6 = fVar7;
    pfVar6 = pfVar6 + 1;
    *param_5 = fVar7;
    param_5 = param_5 + 1;
    pfVar2 = pfVar2 + 1;
  } while (pfVar6 != (float *)0x2014139c);
  FUN_0cb077d8(*(undefined4 *)(iVar1 + 0x50f8),0x2014130c,0x24);
  FUN_0cb08650(0x2014130c,0x20141b0c,iVar1 + 0x50fc);
  FUN_0cb086f0(0x20141b0c,0x2014130c,iVar1 + 0x5690);
  FUN_0cb086f0(0x20141b0c,0x20141310,iVar1 + 0x56b0);
  *param_6 = fRam2014130c - 0.5;
  *param_7 = uRam20141310;
  return;
}


