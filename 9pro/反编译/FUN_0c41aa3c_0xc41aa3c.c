// FUN_0c41aa3c @ 0xc41aa3c  (thumb)

void FUN_0c41aa3c(float param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 in_lr;
  float fVar4;
  float fVar5;
  
  piVar1 = piRam200dd098;
  if (piRam200dd098 == (int *)0x0) {
    uVar2 = 0x2c76a253;
  }
  else {
    if (param_3 <= (uint)piRam200dd098[3] &&
        (uint)((uint)piRam200dd098[2] <= param_2) <= param_3 - piRam200dd098[3]) {
      city_list_create(4,0x2c76a06c,0x2c76a27f,0x45,0x2c76a06c);
      (*pcRam200de35c)(*(undefined4 *)(iRam200dd094 + 8),*(undefined4 *)(iRam200dd094 + 0xc),0,0,0);
      FUN_0c41a5a0(iRam200dd094);
      piVar1 = piRam200dd098;
      city_list_create(4,0x2c76a06c,0x2c76a092,0x45,0x2c76a06c,0x2c76a072,unaff_r4,in_lr);
      *piVar1 = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      return;
    }
    fVar5 = (float)piRam200dd098[4];
    fVar4 = 1e+38 - param_1;
    if (fVar5 == fVar4 || fVar5 < fVar4 != (NAN(fVar5) || NAN(fVar4))) {
      iVar3 = *piRam200dd098;
      piRam200dd098[4] = (int)(fVar5 + param_1);
      piVar1[2] = param_2;
      piVar1[3] = param_3;
      *piVar1 = iVar3 + 1;
      return;
    }
    uVar2 = 0x2c76a2b2;
  }
  city_list_create(4,0x2c76a06c,uVar2,0x45,0x2c76a06c);
  return;
}


