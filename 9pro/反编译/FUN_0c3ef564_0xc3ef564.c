// FUN_0c3ef564 @ 0xc3ef564  (thumb)

float FUN_0c3ef564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  
  iVar1 = tIME();
  if (iVar1 == 0) {
    fVar2 = (float)FUN_0c3ef4e0(param_1,param_2,param_3);
    if (!NAN(fVar2)) {
      fVar2 = -fVar2;
    }
  }
  else {
    fVar2 = (float)FUN_0c3ef498(param_2);
  }
  return fVar2;
}


