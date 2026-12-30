// FUN_0c534238 @ 0xc534238  (thumb)

void FUN_0c534238(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 unaff_r4;
  int *piVar4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 uStack00000160;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  *unaff_r5 = unaff_r4;
  unaff_r5[1] = unaff_r7;
  uStack00000160 = param_2;
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8ce8(param_1);
  if ((((iVar1 == 4) && (piVar4 = *(int **)(iVar2 + 0x18), piVar4 != (int *)0x0)) && (*piVar4 != 0))
     && (iRam200d9a54 != 0)) {
    piRam200d9a64 = piVar4;
    if (*(short *)(*piVar4 + 2) == 0xf) {
      func_0x0c4c8980(&iStack_3c,0);
      if (*(short *)(iRam200d9a58 + 0x16) == 2) {
        uStack_34 = CONCAT31(uStack_34._1_3_,9);
        uVar3 = 2;
      }
      else {
        uVar3 = 0x10;
      }
      uStack_38 = CONCAT22(uVar3,6);
      (*pcRam200eb6e4)(&iStack_3c);
    }
    else {
      iVar1 = FUN_0c534124(iRam200d9a54,piVar4);
      if (iVar1 != 0) {
        if (*(short *)(iRam200d9a58 + 0x16) == 2) {
          iStack_3c = 1;
          uStack_34 = 0;
          uStack_30 = *(undefined4 *)(*piVar4 + 4);
          uStack_38 = piVar4[1];
          func_0x0c4c8870(iRam200d9a54,0x47,&iStack_3c);
        }
        else {
          iStack_3c = *piVar4;
          uStack_38 = piVar4[1];
          func_0x0c4c8870(iRam200d9a54,0x47,&iStack_3c);
        }
        (*pcRam200eb69c)(*(undefined4 *)(iRam200d9a58 + 0x14));
      }
    }
  }
  return;
}


