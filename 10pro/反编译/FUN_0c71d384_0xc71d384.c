// FUN_0c71d384 @ 0xc71d384  (thumb)

void FUN_0c71d384(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *unaff_r4;
  int iVar3;
  code *pcVar4;
  int unaff_r7;
  
  FUN_0c6427d0();
  piVar2 = (int *)__tostring();
  if (piVar2 == (int *)0x0) {
    FUN_0c5f9cf0();
    *(undefined1 *)(unaff_r7 + 0x1c8) = 8;
    iVar3 = *unaff_r4;
    pcVar4 = *(code **)(iVar3 + 0x218);
    if (pcVar4 != (code *)0x0) {
      *(undefined1 *)(iVar3 + 0x1c4) = 4;
      uVar1 = FUN_0c710f90();
      (*pcVar4)(uVar1,iVar3 + 0x1c4);
    }
    FUN_0c710ea4();
  }
  else {
    func_0x0c4c8db0(*piVar2 + 2);
    func_0x0c4c8db0(piVar2[1] + 2);
    FUN_0c5f9cf0();
    FUN_0c710448();
    FUN_0c710b4c(piVar2);
    FUN_0c710dc8();
  }
  return;
}


