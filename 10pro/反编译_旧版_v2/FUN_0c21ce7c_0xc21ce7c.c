// FUN_0c21ce7c @ 0xc21ce7c  (FUN_0c3a2658)

int FUN_0c21ce7c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uVar3;
  char cVar4;
  char in_OV;
  bool bVar5;
  undefined8 uVar6;
  
  iVar1 = func_0x0c129b28();
  if (iVar1 == 0) {
    return 0;
  }
  bVar5 = true;
  cVar4 = '\0';
  uVar3 = 0xc21ce95;
  uVar6 = func_0x0c124180(0x2cb3dd54,0x1bf);
  if (!bVar5 && cVar4 == in_OV) {
    iVar1 = func_0x0c12a288((int)uVar6,0,(int)((ulonglong)uVar6 >> 0x20),in_r3,&stack0xfffffff8,
                            uVar3);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0c1245bc();
    return -*piVar2;
  }
  if (((int)uVar6 == 0) && (unaff_r4 = func_0x0c129968(), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129930(&stack0xfffffff8);
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c129998();
  }
  func_0x0c129930(&stack0xfffffff8);
  return -unaff_r4;
}


