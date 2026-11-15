// pageAnimationName @ 0xc34e3e0  (thumb)

void pageAnimationName(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  do {
    iVar3 = param_1[0xb];
    if ((uint)((param_1[0xc] - iVar3 >> 2) * -0x55555555) <= uVar6) {
      return;
    }
    iVar5 = uVar6 * 0xc;
    *(undefined2 *)(iVar3 + iVar5) = param_2;
    *(int *)(iVar3 + iVar5 + 8) = param_1[7];
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x50))(param_1);
    if (param_3 == 0) {
      func_0x0c06b0e8(4,0x2c706a2e,0x2c706a5b,0x2c76a936);
    }
    else {
      if (*(ushort *)(iVar3 + iVar5) < 0x7f) {
        pcVar4 = (code *)*puVar1;
      }
      else {
        iVar2 = func_0x0c469f5c(puVar1 + 0x1d);
        if (iVar2 == 0) goto LAB_0c34e440;
        pcVar4 = *(code **)(iVar2 + 0xc);
      }
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(iVar3 + iVar5,param_3);
      }
    }
LAB_0c34e440:
    uVar6 = uVar6 + 1;
  } while( true );
}


