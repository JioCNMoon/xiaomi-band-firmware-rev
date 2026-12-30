// FUN_0c534318 @ 0xc534318  (thumb)

void FUN_0c534318(int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (piRam200d9a64 != (int *)0x0) {
    piRam200d9a64[1] = *(int *)(param_1 + 8);
    piVar1 = piRam200d9a64;
    if (iRam200d9a54 == 0) {
      FUN_0c130d20(4,0x2cb99180,0x2cb988f8,0x2cd2f144);
    }
    else {
      iVar2 = FUN_0c534124(iRam200d9a54,piRam200d9a64);
      if (iVar2 != 0) {
        if (*(short *)(iRam200d9a58 + 0x16) == 2) {
          iStack_20 = 1;
          uStack_18 = 0;
          uStack_14 = *(undefined4 *)(*piVar1 + 4);
          iStack_1c = piVar1[1];
          func_0x0c4c8870(iRam200d9a54,0x47,&iStack_20);
        }
        else {
          iStack_20 = *piVar1;
          iStack_1c = piVar1[1];
          func_0x0c4c8870(iRam200d9a54,0x47,&iStack_20);
        }
        (*pcRam200eb69c)(*(undefined4 *)(iRam200d9a58 + 0x14));
      }
    }
  }
  return;
}


