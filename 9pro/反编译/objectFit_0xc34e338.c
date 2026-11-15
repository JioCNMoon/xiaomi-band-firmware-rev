// objectFit @ 0xc34e338  (thumb)

void objectFit(int *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  do {
    iVar2 = param_1[0xb];
    if ((uint)((param_1[0xc] - iVar2 >> 2) * -0x55555555) <= uVar5) {
      return;
    }
    iVar3 = uVar5 * 0xc;
    *(undefined2 *)(iVar2 + iVar3) = param_2;
    iVar6 = iVar2 + iVar3;
    *(int *)(iVar6 + 8) = param_1[7];
    iVar1 = (**(code **)(*param_1 + 0x50))(param_1);
    if (param_3 == 0) {
      func_0x0c06b0e8(4,0x2c706a2e,0x2c706a22,0x2c706a1e);
    }
    else {
      if (*(ushort *)(iVar2 + iVar3) < 0x7f) {
        pcVar4 = *(code **)(iVar1 + 4);
      }
      else {
        iVar2 = func_0x0c469f5c(iVar1 + 0x74);
        if (iVar2 == 0) goto LAB_0c34e398;
        pcVar4 = *(code **)(iVar2 + 0x10);
      }
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(iVar6,param_3);
      }
    }
LAB_0c34e398:
    if ((code *)param_1[6] != (code *)0x0) {
      (*(code *)param_1[6])(iVar6,param_3);
    }
    uVar5 = uVar5 + 1;
  } while( true );
}


