// FUN_0c8253a8 @ 0xc8253a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8253a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined4 unaff_r11;
  undefined8 *in_r12;
  char cVar6;
  undefined8 uVar7;
  
  FUN_0c85475c(1,0x2cc9f98c,0x2cbbd290,0x210);
  uVar3 = *(uint *)(param_1 + 4);
  cVar6 = 0xffffff83 < uVar3;
  iVar1 = FUN_0c2214e8(*(undefined4 *)(uVar3 + 8),uVar3 + 0x7c,&UNK_0c8e785d);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 4);
    cVar6 = 0xffffff13 < uVar3;
    iVar1 = FUN_0c2214e8(*(undefined4 *)(uVar3 + 8),uVar3 + 0xec,0xc8e50d1);
    uVar5 = 0;
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(iVar1 + 0x7c) = iVar1;
      *(int *)(iVar1 + 0xec) = iVar1;
      return;
    }
  }
  else {
    uVar5 = 0x2cc9fa20;
    FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x211,0x2cc9fa48,0x2cc9fa20,0x2cb343d8,0x2cc9f9b8);
    FUN_0c124180(0x2cc9fa88,0x211,0);
  }
  uVar4 = 0x212;
  FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x212,0x2cc9fb40,0x2cc9fa20,0x2cb343d8,0x2cc9fac4);
  uVar2 = uVar5;
  uVar7 = FUN_0c124180(0x2cc9fa88,0x212);
  if (cVar6 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam2cc9fd08 = (undefined1)uVar5;
  uRam2cc9fb45 = unaff_r9;
  uRam2cc9fb48 = uVar5;
  uRam2cc9fcdc = uVar5;
  uRam2cc9fd04 = uVar5;
  uRam2cc9fd14 = uVar5;
  uRam2cc9fd18 = unaff_r11;
  uRam2cc9fd1c = uVar5;
  uRam2cc9fd20 = uVar5;
  *in_r12 = uVar7;
  *(undefined4 *)(in_r12 + 1) = uVar2;
  *(undefined4 *)((int)in_r12 + 0xc) = uVar4;
  uVar2 = unaff_r6[1];
  uVar4 = unaff_r6[2];
  *(undefined4 *)(in_r12 + 2) = *unaff_r6;
  *(undefined4 *)((int)in_r12 + 0x14) = uVar2;
  *(undefined4 *)(in_r12 + 3) = uVar4;
  uRam2cc9fd40 = uVar5;
  uRam2cc9fd44 = uVar5;
  uRam2cc9fd48 = uVar5;
  *(undefined4 *)(unaff_r8 + 4) = 0x2cc9fb40;
  uRam2cc9fb44 = 0;
  return;
}


