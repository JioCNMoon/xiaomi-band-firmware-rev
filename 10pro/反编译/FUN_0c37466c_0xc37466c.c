// FUN_0c37466c @ 0xc37466c  (thumb)

void FUN_0c37466c(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  byte *unaff_r4;
  int unaff_r5;
  
  FUN_0c3744b0(param_1,*unaff_r4);
  uVar3 = (uint)*unaff_r4;
  if (uVar3 - 1 < 2) {
    iVar2 = unaff_r5 + 0x80;
  }
  else if (uVar3 == 3) {
    iVar2 = unaff_r5 + 0x9c;
  }
  else {
    if (uVar3 != 4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3746d4);
      (*pcVar1)();
    }
    iVar2 = unaff_r5 + 0xb8;
  }
  if (0 < *(int *)(iVar2 + 4)) {
    FUN_0c366f1c();
    return;
  }
  return;
}


