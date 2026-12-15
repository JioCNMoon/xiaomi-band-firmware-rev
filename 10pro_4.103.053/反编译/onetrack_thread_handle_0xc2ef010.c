// onetrack_thread_handle @ 0xc2ef010  (thumb)

undefined4
onetrack_thread_handle(int param_1,int param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  undefined4 unaff_r4;
  int *piVar2;
  undefined4 unaff_r5;
  uint uVar3;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar4;
  
  if (param_2 == 0) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x68) + 4);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x9c);
    piVar4 = piVar2 + (uint)*(ushort *)(param_1 + 0x98) * 4;
    while( true ) {
      if (piVar4 <= piVar2) {
        return 0x8e;
      }
      if ((param_2 == *piVar2) && (uVar3 = piVar2[3], uVar3 != 0)) break;
      piVar2 = piVar2 + 4;
    }
    param_3 = param_3 + piVar2[2];
  }
  if (param_5 == (uint *)0x0) {
    piVar2 = *(int **)(param_1 + 0x68);
    uVar1 = uVar3;
  }
  else {
    uVar1 = *param_5;
    if (uVar1 == 0) {
      *param_5 = uVar3;
      return 0;
    }
    piVar2 = *(int **)(param_1 + 0x68);
  }
  if (param_3 < (uint)piVar2[1]) {
    if ((code *)piVar2[5] == (code *)0x0) {
      uVar3 = piVar2[1] - param_3;
      if (uVar1 <= uVar3) {
        uVar3 = uVar1;
      }
      func_0x0c595e30(param_4,*piVar2 + param_3,uVar3,uVar1,uVar1,unaff_r4,unaff_r5,unaff_r6,
                      unaff_r7);
    }
    else {
      uVar3 = (*(code *)piVar2[5])();
    }
    piVar2[2] = param_3 + uVar3;
    if (uVar1 <= uVar3) {
      return 0;
    }
  }
  return 0x55;
}


