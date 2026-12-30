// FUN_0c326a9c @ 0xc326a9c  (thumb)

void FUN_0c326a9c(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int unaff_r4;
  int iVar3;
  
  iVar1 = FUN_0c31f01c(*(undefined4 *)(param_2 + 8));
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x10);
    if (*(int *)(unaff_r4 + 0xc) == 0) {
      *(undefined2 *)(iVar1 + 4) = 2;
      uVar2 = *(ushort *)(unaff_r4 + 0x14);
      if (0xfe < uVar2) {
        uVar2 = 0xff;
      }
      *(undefined1 *)(iVar3 + 0x16) = 10;
      *(char *)(iVar3 + 0x12) = (char)uVar2;
      *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(unaff_r4 + 0x10);
      FUN_0c33640c(0,10,*(undefined4 *)(unaff_r4 + 8));
      FUN_0c336c74();
      FUN_0c31f094();
      if (pcRam200d523c != (code *)0x0) {
        (*pcRam200d523c)(*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x14));
      }
    }
    else {
      FUN_0c31f094();
      FUN_0c329df0(iVar1);
    }
  }
  FUN_0c070790();
  return;
}


