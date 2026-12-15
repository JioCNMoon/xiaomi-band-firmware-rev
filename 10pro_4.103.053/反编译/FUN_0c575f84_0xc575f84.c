// FUN_0c575f84 @ 0xc575f84  (thumb)

void FUN_0c575f84(void)

{
  int iVar1;
  int *unaff_r5;
  code *pcVar2;
  
  pcVar2 = *(code **)(*unaff_r5 + 0x60);
  FUN_0c570804();
  iVar1 = (*pcVar2)();
  if ((iVar1 < 0) && ((**(code **)(*unaff_r5 + 0x40))(), iVar1 == -1)) {
    FUN_0ca4ef40(6,0,0x2cc32f14,0x2cc32d6c);
  }
  return;
}


