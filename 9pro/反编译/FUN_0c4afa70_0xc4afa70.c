// FUN_0c4afa70 @ 0xc4afa70  (thumb)

void FUN_0c4afa70(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  iVar9 = 0;
  piVar8 = (int *)0x200eae6c;
  if (uRam200eae68 != param_3) {
    sRam200eae66 = sRam200eae66 + 1;
  }
  uVar3 = 0x200000;
  do {
    if ((uRam400000a0 & uVar3) != 0) {
      if (iVar9 == 0) {
        uRam400000a4 = 0x2000;
      }
      else {
        uRam400000a4 = 0x4000;
      }
      piVar4 = (int *)piVar8[3];
      piVar6 = piVar8;
      if (piVar4 == (int *)0x0) {
        piVar4 = *(int **)(iVar9 * 4 + 0x2c7acec8);
        piVar6 = (int *)*piVar4;
      }
      do {
        piVar7 = piVar6;
        if (piVar7 == (int *)0x0) {
          FUN_0c4afa44(iVar9);
          piVar8[3] = 0;
          goto LAB_0c4afb0e;
        }
        uVar3 = (uint)*(byte *)(piVar7 + 1);
        if (uVar3 < 2) goto LAB_0c4afae6;
        func_0x0c434630(0x11,0x2c7ace22,uVar3,piVar4,param_4);
        uVar1 = 0x1fc;
        while( true ) {
          uVar3 = 0x2c6af372;
          FUN_0c064b8a(0x2c7ace86,uVar1);
LAB_0c4afae6:
          iVar2 = uVar3 + iVar9 * 2;
          pcVar5 = *(code **)(iVar2 * 4 + 0x200eae8c);
          if (pcVar5 != (code *)0x0) break;
          func_0x0c434630(0x10,0x2c7ace44,iVar2,0,param_4);
          uVar1 = 0x20b;
        }
        uVar3 = (*pcVar5)(piVar7[3],piVar7[2]);
        piVar4 = (int *)*piVar7;
        piVar6 = piVar4;
      } while ((uint)piVar7[2] <= uVar3);
      *piVar8 = (int)piVar4;
      *(char *)(piVar8 + 1) = (char)piVar7[1];
      piVar8[2] = piVar7[2] - uVar3;
      piVar8[3] = piVar7[3] + uVar3;
    }
LAB_0c4afb0e:
    uVar3 = 0x400000;
    piVar8 = piVar8 + 4;
    if (iVar9 != 0) {
      return;
    }
    iVar9 = 1;
  } while( true );
}


