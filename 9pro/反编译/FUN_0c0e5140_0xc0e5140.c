//  @ 0xc0e5140  (thumb)

void FUN_0c0e5140(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  undefined4 *unaff_r7;
  code *pcVar3;
  undefined4 uVar4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c06b0e8(6,0x2c63fece,0x2c7439c5,0x2c6415e2);
    iVar2 = *(int *)(unaff_r6 + 0x2c);
    if (iVar2 < 0) {
      func_0x0c090b8c(iVar2);
      func_0x0c06b0e8(3,0x2c63ff1a,0x2c7439c5,0x2c6415e2);
      func_0x0c0e9974();
      func_0x0c0e99b4();
      iVar2 = -0xff;
    }
    else {
      *(int *)(unaff_r5 * 0x2f8 + 0x200ba774) = iVar2;
      if ((*(char *)(unaff_r4 + 4) == '\0') && (*(int *)(unaff_r5 * 0x2f8 + 0x200ba778) != 0)) {
        if (*(int *)(unaff_r4 + 0x20) != 0) {
          func_0x0c070790();
          *(undefined4 *)(unaff_r4 + 0x20) = 0;
        }
        uVar1 = *(undefined4 *)(unaff_r5 * 0x2f8 + 0x200ba778);
        pcVar3 = *(code **)(unaff_r4 + 0x28);
        *unaff_r7 = *(undefined4 *)(unaff_r5 * 0x2f8 + 0x200ba774);
        uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
        unaff_r7[1] = uVar1;
        FUN_0c0e0a30();
        (*pcVar3)(uVar4,*unaff_r7,unaff_r7[1]);
        return;
      }
    }
    if (*(int *)(unaff_r4 + 0x20) != 0) {
      func_0x0c070790();
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
    }
    uVar1 = *(undefined4 *)(unaff_r4 + 0x20);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
    *unaff_r7 = *(undefined4 *)(unaff_r5 * 0x2f8 + 0x200ba778);
    unaff_r7[1] = uVar1;
    pcVar3 = *(code **)(unaff_r4 + 0x28);
    FUN_0c0e0a30();
    (*pcVar3)(uVar4,iVar2,*unaff_r7,unaff_r7[1]);
  }
  else {
    func_0x0c06b0e8(3,0x2c63fe8e,0x2c7439c5,0x2c6415e2);
  }
  func_0x0c070790();
  return;
}


