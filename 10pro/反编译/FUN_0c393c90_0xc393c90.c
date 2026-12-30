// FUN_0c393c90 @ 0xc393c90  (thumb)

void FUN_0c393c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r10;
  int in_r12;
  int iVar5;
  undefined4 in_lr;
  
  *(undefined4 *)(in_r12 + 0x96) = in_lr;
  *(undefined4 *)(in_r12 + 0x9c) = param_2;
  *(undefined4 *)(in_r12 + 0x98) = param_1;
  *(undefined4 *)(in_r12 + 0xa0) = param_3;
  *(undefined4 *)(in_r12 + 0xa4) = param_4;
  iVar5 = unaff_r5 + *(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc);
  *(undefined4 *)(iVar5 + 0x84) = in_lr;
  uVar2 = unaff_r10[1];
  uVar3 = unaff_r10[2];
  uVar4 = unaff_r10[3];
  *(undefined4 *)(iVar5 + 0x86) = *unaff_r10;
  *(undefined4 *)(iVar5 + 0x8a) = uVar2;
  *(undefined4 *)(iVar5 + 0x8e) = uVar3;
  *(undefined4 *)(iVar5 + 0x92) = uVar4;
  iVar5 = unaff_r5 + *(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc);
  *(undefined4 *)(iVar5 + 0xa8) = in_lr;
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  *(undefined4 *)(iVar5 + 0xaa) = *unaff_r4;
  *(undefined4 *)(iVar5 + 0xae) = uVar2;
  *(undefined4 *)(iVar5 + 0xb2) = uVar3;
  *(undefined4 *)(iVar5 + 0xb6) = uVar4;
  cVar1 = *(char *)(unaff_r5 + 0x5c8);
  *(char *)(unaff_r5 + 0x5ba) = cVar1;
  if (cVar1 == '\x01') {
    FUN_0c387494(unaff_r5 + 0x180);
  }
  else if (cVar1 == '\x02') {
    FUN_0c388ecc(unaff_r5 + 0x248);
  }
  else if (cVar1 == '\0') {
    FUN_0c39180c();
  }
  else {
    FUN_0c3934d4();
  }
  FUN_0c38f0f4(*(int *)(*(int *)(unaff_r6 + unaff_r8) + -0xc) + unaff_r5);
  return;
}


