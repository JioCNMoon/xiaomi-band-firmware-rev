// FUN_0c4f349c @ 0xc4f349c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f349c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  
  puVar2 = &stack0x0000008c;
  if (SBORROW4(unaff_r4,0xb7)) {
    if (SBORROW4(unaff_r4,0xbb)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    *unaff_r7 = (int)puVar2;
    unaff_r7[1] = param_2;
    iVar1 = FUN_0c134990();
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    FUN_0c134b24();
    iVar4 = *(int *)(iVar1 + 0x10);
    iVar1 = *(int *)(iVar1 + 0x14);
    func_0x0c4c8980(0x20116ff0,0,0x100);
    puVar2 = (undefined1 *)FUN_0c125c38(0x2cbbd358);
    unaff_r6 = iVar1 + 0x76c;
    unaff_r5 = iVar4 + 1;
  }
  FUN_0c12a8bc(0x20116ff0,0x100,puVar2,unaff_r6,unaff_r5);
  FUN_0c9da7d0(0x20116f98,0x20116ff0);
  uVar3 = FUN_0c125c38(0x2cbbd380);
  FUN_0c9da7c0(0x20116f98,uVar3);
  uVar3 = FUN_0c125c38(0x2cbbd894);
  FUN_0c9da7b0(0x20116f98,uVar3);
  FUN_0c9da7f0(0x20116f98,0x2cba07bc);
  FUN_0c9da7e0(0x20116f98,0x2cba07bc);
  *(undefined2 *)unaff_r7 = 0x4d63;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  FUN_0c9da840(0x20116f98,*unaff_r7);
  FUN_0c9da820(0x20116f98,0);
  FUN_0c9da878(0x20116f98,&UNK_0c5b08c5);
  FUN_0c9da888(0x20116f98,&UNK_0c5aeebd);
  FUN_0c9da898(0x20116f98);
  return;
}


