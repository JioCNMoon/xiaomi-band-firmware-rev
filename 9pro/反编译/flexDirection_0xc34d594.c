// flexDirection @ 0xc34d594  (thumb)

int * flexDirection(int *param_1,undefined1 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 **ppuVar4;
  int *piVar5;
  bool bVar6;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  
  ppuVar4 = &puStack_28;
  piVar5 = param_1 + 0xe;
  puStack_24 = param_2;
  piVar1 = (int *)FUN_0c34d536(piVar5,&puStack_24);
  if (piVar1 == param_1 + 0xf) {
    puStack_24 = param_2;
    piVar2 = (int *)FUN_0c34d536(piVar5,&puStack_24);
    if (piVar1 == piVar2) {
      iVar3 = (**(code **)(*param_1 + 0x50))(param_1);
      piVar1 = (int *)FUN_0c4916d8(0x68);
      *piVar1 = 0x2c708880;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = piVar1[4] & 0xff000000U | 1;
      piVar1[8] = 0;
      piVar1[9] = 0;
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      piVar1[0x10] = 0;
      piVar1[0x15] = 0;
      piVar1[0x16] = 0;
      piVar1[0x17] = 0;
      piVar1[0x18] = iVar3;
      piVar1[6] = 0;
      *(undefined2 *)(piVar1 + 7) = 0;
      piVar1[0x11] = 0;
      *(undefined2 *)(piVar1 + 5) = 0;
      *(undefined1 *)((int)piVar1 + 0x16) = 0;
      func_0x0c4349c0(piVar1 + 10,0,0xc);
      func_0x0c4349c0(piVar1 + 0x12,0,0xc);
      (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
      (**(code **)(*piVar1 + 0x50))(piVar1,param_1[8],1);
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1 + 4);
      puStack_28 = param_2;
      piVar2 = (int *)flexBasis(piVar5,&puStack_24);
      iVar3 = *piVar2;
      if (iVar3 == 0) {
        iVar3 = FUN_0c4916d8(0x18);
        bVar6 = iVar3 != -0x10;
        if (bVar6) {
          ppuVar4 = (undefined1 **)puStack_28;
        }
        if (bVar6) {
          *(undefined1 ***)(iVar3 + 0x10) = ppuVar4;
        }
        if (bVar6) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
        trial_restore_last_wf(piVar5,puStack_24,piVar2,iVar3);
      }
      *(int **)(iVar3 + 0x14) = piVar1;
    }
    else {
      piVar1 = (int *)piVar2[5];
    }
  }
  else {
    piVar1 = (int *)piVar1[5];
  }
  return piVar1;
}


