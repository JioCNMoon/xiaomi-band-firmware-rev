// createComponent_3 @ 0xc645edc  (thumb)

void createComponent_3(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0xc);
  if ((((piVar5 != (int *)0x0) && (iVar2 = func_0x0c5965d8(param_2,1), iVar2 != 0)) &&
      (piVar3 = (int *)func_0x0c595db0(), piVar3 != (int *)0x0)) &&
     (((piVar5[5] != 0 && ((char)piVar5[2] == '\0')) && (func_0x0c5972e8(), 0 < piVar3[1])))) {
    iVar2 = 0;
    do {
      uVar1 = *(undefined1 *)(*piVar3 + iVar2);
      uVar4 = FUN_0c645ca4(piVar5[5],uVar1,0x2cc52c28,0);
      (**(code **)(*piVar5 + 0x88))(*piVar5,uVar1,&UNK_0c646641,uVar4,piVar5);
      iVar2 = iVar2 + 1;
    } while (iVar2 < piVar3[1]);
    return;
  }
  return;
}


