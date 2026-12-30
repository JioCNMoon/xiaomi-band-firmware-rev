// FUN_0c63d51c @ 0xc63d51c  (thumb)

void FUN_0c63d51c(void)

{
  undefined1 uVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  uVar1 = page_details();
  (**(code **)(*piRam2012585c + 0xc))(piRam2012585c,auStack_24);
  pfVar2 = (float *)FUN_0c31ca10();
  fVar6 = pfVar2[1];
  fVar5 = *pfVar2;
  fVar4 = pfVar2[2];
  uVar3 = FUN_0c31bf48();
  FUN_0c130d20(1,0x2cc0ed1c,uVar1,auStack_24[0],(int)fVar6,(int)fVar5,fVar4,uVar3);
  if (cRam2012574b == '\0') {
    uVar3 = 600000;
  }
  else {
    uVar3 = 100000;
  }
  FUN_0c14a59c(1,0x201257b0,&UNK_0c6fd51d,0,uVar3,0);
  return;
}


