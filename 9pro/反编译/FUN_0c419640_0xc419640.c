// FUN_0c419640 @ 0xc419640  (thumb)

void FUN_0c419640(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *(float *)(unaff_r4 + 0x228);
  fVar4 = (float)(longlong)unaff_r8;
  if (((fVar6 != 40.0 && fVar6 < 40.0 == NAN(fVar6)) && ((int)((uint)(fVar6 < 100.0) << 0x1f) < 0))
     && (fVar5 = fVar6 + 20.0, fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5)))) {
    FUN_0c486028(fVar6);
    city_list_create(2,0x2c769edc,0x2c769fca,0x49);
    return;
  }
  FUN_0c416e6c(unaff_r4 + 0xc,unaff_r4 + 0x20,5);
  if (*(char *)(unaff_r4 + 0x22c) != '\0') {
    if (*(char *)(unaff_r4 + 0x24) == '\0') {
      if (*(int *)(unaff_r4 + 0x20) < 5) {
        return;
      }
      city_list_create(2,0x2c769edc,0x2c769ff3,0x49);
    }
    else {
      uVar1 = unaff_r6 - *(int *)(unaff_r4 + 0x23c);
      uVar2 = (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x238));
      if (uVar1 == uVar2 && (uint)(0x1c20 < unaff_r5 - *(uint *)(unaff_r4 + 0x238)) <= uVar1 - uVar2
         ) {
        return;
      }
      if (*(int *)(unaff_r4 + 0x20) < 5) {
        return;
      }
      city_list_create(2,0x2c769edc,0x2c769fde,0x49);
    }
    iVar3 = FUN_0c419220();
    if (iVar3 != 0) {
      *(uint *)(unaff_r4 + 0x238) = unaff_r5;
      *(int *)(unaff_r4 + 0x23c) = unaff_r6;
    }
  }
  return;
}


