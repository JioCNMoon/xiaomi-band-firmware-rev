// FUN_0c17f900 @ 0xc17f900  (thumb)

undefined4 FUN_0c17f900(int param_1,int param_2,int param_3,undefined4 param_4)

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
  iVar2 = FUN_0c135ba8(param_2,param_3,0x2cbcbba8,iVar2,param_4);
  if (iVar2 == 0x61) {
    piVar4 = (int *)*(int *)(param_1 + 0x440);
    while (piVar4 != (int *)0x0) {
      piVar3 = (int *)*piVar4;
      if ((int)((uint)*(byte *)(piVar4 + 3) << 0x1f) < 0) {
        *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) | 2;
        piVar4 = piVar3;
      }
      else {
        hdl_channel_init(param_1);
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
        for (piVar3 = *(int **)(param_1 + 0x440); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          iVar1 = func_0x0c4c9518(piVar3[1],iVar2);
          if (iVar1 == 0) {
            if ((int)((uint)*(byte *)(piVar3 + 3) << 0x1f) < 0) {
              *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) | 2;
            }
            else {
              hdl_channel_init(param_1,piVar3);
            }
            goto LAB_0c17f95e;
          }
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2cb2e8cc,0x2cb2d628,iVar2);
        uVar5 = 0xfffffffe;
LAB_0c17f95e:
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


