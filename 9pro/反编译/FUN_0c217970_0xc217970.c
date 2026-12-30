// FUN_0c217970 @ 0xc217970  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c217970(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_34;
  
  if (((((*(byte *)(param_1 + 8) & 0x7f) == 4) &&
       (piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x10), piVar3 != (int *)0x0)) && (*piVar3 != 0))
     && (iRam200a35c0 != 0)) {
    piRam200a35d0 = piVar3;
    if (*(short *)(*piVar3 + 2) == 0xf) {
      func_0x0c4349c0(&iStack_44,0,0x2c);
      if (*(short *)(iRam200a35c4 + 0x16) == 2) {
        iStack_40 = _FUN_0c217a20;
        uStack_3c = 9;
      }
      else {
        iStack_40 = 0x100005;
      }
      FUN_0c3ca7b4(&iStack_44);
    }
    else {
      iVar2 = FUN_0c220ff0(iRam200a35c0,piVar3);
      iVar1 = iRam200a35c0;
      if (iVar2 != 0) {
        if (*(short *)(iRam200a35c4 + 0x16) == 2) {
          func_0x0c4349c0(&iStack_44,0,0x14);
          iStack_44 = CONCAT31(iStack_44._1_3_,1);
          uStack_34 = *(undefined4 *)(*piVar3 + 4);
        }
        else {
          iStack_44 = *piVar3;
        }
        iStack_40 = piVar3[1];
        FUN_0c1c0ad4(iVar1,0x32,&iStack_44);
        FUN_0c21792c(*(undefined4 *)(*piVar3 + 4));
        (*pcRam200a1d54)(*(undefined4 *)(iRam200a35c4 + 0x14));
      }
    }
  }
  return;
}


