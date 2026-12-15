// FUN_0c209a34 @ 0xc209a34  (thumb)

undefined4 FUN_0c209a34(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = *(int *)(param_1 + 0x440);
  if ((iVar2 == 0) && (iVar2 = *(int *)(param_1 + 0x448), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0x444) = 0;
    *(undefined4 *)(param_1 + 0x430) = 0;
    *(int *)(param_1 + 0x448) = param_1 + 0x430;
    *(int *)(param_1 + 0x44c) = param_1 + 0x430;
  }
  if (param_2 < 2) {
    return 0xffffffea;
  }
  iVar2 = FUN_0ca543d4(param_2,param_3,0x2cc9229c,iVar2,param_4);
  if (iVar2 == 0x61) {
    piVar4 = (int *)*(int *)(param_1 + 0x440);
    while (piVar4 != (int *)0x0) {
      piVar3 = (int *)*piVar4;
      if ((int)((uint)*(byte *)(piVar4 + 3) << 0x1f) < 0) {
        *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) | 2;
        piVar4 = piVar3;
      }
      else {
        FUN_0c209700(param_1);
        piVar4 = piVar3;
      }
    }
  }
  else {
    iVar2 = *(int *)(param_3 + 4);
    piVar4 = (int *)(param_3 + 4);
    if (iVar2 != 0) {
      uVar5 = 0;
      do {
        piVar3 = *(int **)(param_1 + 0x440);
        if (piVar3 != (int *)0x0) {
          do {
            iVar1 = func_0x0c597140(piVar3[1],iVar2);
            if (iVar1 == 0) {
              if ((int)((uint)*(byte *)(piVar3 + 3) << 0x1f) < 0) {
                *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) | 2;
              }
              else {
                FUN_0c209700(param_1,piVar3);
              }
              goto LAB_0c209a92;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
          iVar2 = *piVar4;
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2cbda144,0x2cbd8ddc,iVar2);
        uVar5 = 0xfffffffe;
LAB_0c209a92:
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        if (iVar2 == 0) {
          return uVar5;
        }
      } while( true );
    }
  }
  return 0;
}


