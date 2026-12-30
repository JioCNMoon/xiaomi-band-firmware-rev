// FUN_0c4503e0 @ 0xc4503e0  (thumb)

void FUN_0c4503e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (piRam200d0a50 != (int *)0x0) {
    piRam200d0a50[1] = *(int *)(param_1 + 8);
    piVar1 = piRam200d0a50;
    if (iRam200d0a40 == 0) {
      FUN_0c130d20(4,0x2cb99180,0x2cb98d18,0x2cd1faec);
    }
    else {
      iVar2 = FUN_0c4502c4(iRam200d0a40,piRam200d0a50);
      if (iVar2 != 0) {
        if (*(short *)(iRam200d0a44 + 0x16) == 2) {
          iStack_20 = 1;
          uStack_18 = 0;
          uStack_14 = *(undefined4 *)(*piVar1 + 4);
          iStack_1c = piVar1[1];
          func_0x0c4c8870(iRam200d0a40,0x47,&iStack_20);
        }
        else {
          iStack_20 = *piVar1;
          iStack_1c = piVar1[1];
          func_0x0c4c8870(iRam200d0a40,0x47,&iStack_20);
        }
        (*pcRam200eb69c)(*(undefined4 *)(iRam200d0a44 + 0x14));
      }
    }
  }
  return;
}


