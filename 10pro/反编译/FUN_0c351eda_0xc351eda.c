// FUN_0c351eda @ 0xc351eda  (thumb)

int FUN_0c351eda(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *unaff_r5;
  int unaff_r7;
  char *unaff_r8;
  
  FUN_0c352650();
  FUN_0c34ed28(&UNK_0c41265d,&UNK_0c4126d9,&UNK_0c412755);
  FUN_0c34eda0(&UNK_0c412079,&UNK_0c41208d,&UNK_0c412099,&UNK_0c4120a5);
  FUN_0c34eb08(&UNK_0c412821);
  FUN_0c34eb30(0);
  if (*unaff_r5 == '\0') {
    FUN_0c352790();
  }
  FUN_0c34f1d0(&UNK_0c41279d);
  handball();
  draughts(0x1e);
  martial_arts();
  uRam20107179 = 0;
  iVar5 = FUN_0c34eeb0(0x2cd0b728);
  func_0x0c4c8980(unaff_r7 + 4,0,0xb4);
  FUN_0c12a8bc(unaff_r7 + 4,0xb4,0x2cb6eb6c,0xffffffff);
  electronic(unaff_r7 + 4);
  FUN_0c351a14(0xffffffff,1);
  FUN_0c34f6b4();
  if (iVar5 == 0) {
    FUN_0c350564(0x2cd0b728);
    func_0x0c4c8980(unaff_r7 + 4,0,0xb4);
    uVar4 = uRam2cb6ef94;
    uVar3 = uRam2cb6ef90;
    uVar2 = uRam2cb6ef8c;
    *(undefined4 *)(unaff_r7 + 4) = uRam2cb6ef88;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    uVar4 = uRam2cb6efa4;
    uVar3 = uRam2cb6efa0;
    uVar2 = uRam2cb6ef9c;
    *(undefined4 *)(unaff_r7 + 0x14) = uRam2cb6ef98;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    uVar2 = uRam2cb6efac;
    *(undefined4 *)(unaff_r7 + 0x24) = uRam2cb6efa8;
    *(short *)(unaff_r7 + 0x28) = (short)uVar2;
    electronic(unaff_r7 + 4);
    FUN_0c34f3a4(0x200);
    softball();
    cVar1 = *unaff_r8;
    if (cVar1 == '\0') {
      cRam20107181 = cVar1;
      if (*unaff_r5 == '\0') {
        FUN_0c3527c0();
      }
    }
    FUN_0c34f780();
    uRam20107b9c = 0;
    *unaff_r5 = '\x01';
    return 0;
  }
  uRam20107179 = 0;
  func_0x0c4c8980(unaff_r7 + 4,0,0xb4);
  FUN_0c12a8bc(unaff_r7 + 4,0xb4,0x2cb6efb0,iVar5);
  electronic(unaff_r7 + 4);
  return iVar5;
}


