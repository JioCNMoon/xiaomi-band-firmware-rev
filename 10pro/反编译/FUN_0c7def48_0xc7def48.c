// FUN_0c7def48 @ 0xc7def48  (thumb)

undefined4 FUN_0c7def48(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = uRam2013cea4;
  iVar1 = execute_scene();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)(iVar1 + 0x180) == '\0') {
    uVar3 = FUN_0c858040(param_1);
    iVar4 = FUN_0c2265f8(uVar3,iVar1 + 0xd0,0x2cd112c4,&UNK_0c89f011,uVar2);
    FUN_0c85475c(1,0x2cc96eb8,0x2cc96e9c,0x150,0x2cc96e9c,iVar4);
    if (iVar4 != 0) {
      uVar2 = FUN_0c7e0d9c(param_1,0x2cbbd668,iVar4);
      return uVar2;
    }
    *(undefined4 *)(iVar1 + 0x184) = 0;
    *(undefined4 *)(iVar1 + 0x188) = 0;
    *(undefined4 *)(iVar1 + 0x178) = 0;
    *(undefined4 *)(iVar1 + 0x17c) = 3;
    *(undefined1 *)(iVar1 + 400) = 0;
    *(undefined1 *)(iVar1 + 0x180) = 1;
  }
  else if (*(int *)(iVar1 + 0x184) < *(int *)(iVar1 + 0x188)) {
    iVar1 = *(int *)(iVar1 + 0x188) - *(int *)(iVar1 + 0x184);
    goto LAB_0c7def76;
  }
  iVar1 = 0;
LAB_0c7def76:
  FUN_0c85475c(1,0x2cc96ee0,0x2cc96e9c,0x161,0x2cc96e9c,iVar1);
  uVar2 = FUN_0c7e0d9c(param_1,0x2cbbd668,iVar1);
  return uVar2;
}


