// FUN_0c9dddcc @ 0xc9dddcc  (thumb)

void FUN_0c9dddcc(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = 0;
  bVar9 = uRam201279fe != param_3;
  if (bVar9) {
    param_3 = (uint)uRam201279fc;
  }
  piVar7 = (int *)0x20127a28;
  if (bVar9) {
    uRam201279fc = (short)param_3 + 1;
  }
  uVar2 = 0x200000;
  do {
    if ((uRam400000a0 & uVar2) != 0) {
      if (iVar8 == 0) {
        uRam400000a4 = 0x2000;
      }
      else {
        uRam400000a4 = 0x4000;
      }
      piVar3 = (int *)piVar7[3];
      piVar5 = piVar7;
      if (piVar3 == (int *)0x0) {
        piVar3 = *(int **)(iVar8 * 4 + 0x2ce24518);
        piVar5 = (int *)*piVar3;
      }
      do {
        piVar6 = piVar5;
        if (piVar6 == (int *)0x0) {
          FUN_0c9ddda0(iVar8);
          piVar7[3] = 0;
          goto LAB_0c9dde70;
        }
        uVar2 = (uint)*(byte *)(piVar6 + 1);
        if (1 < uVar2) {
          func_0x0cbbadf0(0,0x2ce189f8,uVar2,piVar3,param_4);
          FUN_0ca3dfe4(0x2ce244e0,0x1fc,0x2ce146ec);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar1 = uVar2 + iVar8 * 2;
        pcVar4 = *(code **)(iVar1 * 4 + 0x20127a18);
        if (pcVar4 == (code *)0x0) {
          func_0x0cbbadf0(0,0x2ce18a1a,iVar1,0,param_4);
          FUN_0ca3dfe4(0x2ce244e0,0x20b,0x2ce146ec);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar2 = (*pcVar4)(piVar6[3],piVar6[2]);
        piVar3 = (int *)*piVar6;
        piVar5 = piVar3;
      } while ((uint)piVar6[2] <= uVar2);
      *piVar7 = (int)piVar3;
      *(char *)(piVar7 + 1) = (char)piVar6[1];
      piVar7[2] = piVar6[2] - uVar2;
      piVar7[3] = piVar6[3] + uVar2;
    }
LAB_0c9dde70:
    uVar2 = 0x400000;
    piVar7 = piVar7 + 4;
    if (iVar8 != 0) {
      return;
    }
    iVar8 = 1;
  } while( true );
}


