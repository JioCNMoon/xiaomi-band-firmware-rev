// FUN_0c2be58c @ 0xc2be58c  (thumb)

void FUN_0c2be58c(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(char *)(unaff_r4 + 0xb) == ' ') {
      iVar2 = unaff_r4 + 0xb;
    }
    else if (*(char *)(unaff_r4 + 0xc) == ' ') {
      iVar2 = unaff_r4 + 0xc;
    }
    else if (*(char *)(unaff_r4 + 0xd) == ' ') {
      iVar2 = unaff_r4 + 0xd;
    }
    else if (*(char *)(unaff_r4 + 0xe) == ' ') {
      iVar2 = unaff_r4 + 0xe;
    }
    else {
      iVar2 = unaff_r4 + 0xf;
    }
  }
  else {
    iVar2 = unaff_r4 + 10;
  }
  if (*(code **)(in_r3 + 0x7c) != (code *)0x0) {
    (**(code **)(in_r3 + 0x7c))(in_r3,iVar2);
    return;
  }
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar1,0x2cb4f194,iVar2);
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b8a4(10,uVar1);
  return;
}


