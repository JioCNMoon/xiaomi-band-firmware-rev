// FUN_0c23e8ac @ 0xc23e8ac  (thumb)

undefined4 FUN_0c23e8ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_1c;
  
  iVar1 = FUN_0c128aa8(2,param_1,&iStack_1c);
  if ((0 < iVar1) && (piVar2 = (int *)(*pcRam200c9af0)(0x20), piVar2 != (int *)0x0)) {
    iVar1 = (*pcRam200c9ae4)(param_1);
    if (iVar1 != 0) {
      *piVar2 = iVar1;
      piVar2[4] = (int)(piVar2 + 6);
      piVar2[1] = 0;
      piVar2[2] = 2;
      piVar2[3] = 4;
      piVar2[5] = iStack_1c;
      piVar2[6] = (int)(piVar2 + 5);
      piVar2[7] = 0;
      uVar3 = FUN_0c23e744(piVar2,param_2);
      (*pcRam200c9aec)(iVar1);
      (*pcRam200c9aec)(piVar2);
      return uVar3;
    }
    (*pcRam200c9aec)(piVar2);
  }
  return 0;
}


