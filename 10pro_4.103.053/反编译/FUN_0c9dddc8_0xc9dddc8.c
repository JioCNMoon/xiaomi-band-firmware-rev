// FUN_0c9dddc8 @ 0xc9dddc8  (thumb)

void FUN_0c9dddc8(void)

{
  short sVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  iVar9 = 0;
  sVar1 = -1;
  if (sRam201279fe != -1) {
    sVar1 = sRam201279fc;
  }
  piVar8 = (int *)0x20127a28;
  if (sRam201279fe != -1) {
    sRam201279fc = sVar1 + 1;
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
        piVar4 = *(int **)(iVar9 * 4 + 0x2ce24518);
        piVar6 = (int *)*piVar4;
      }
      do {
        piVar7 = piVar6;
        if (piVar7 == (int *)0x0) {
          FUN_0c9ddda0(iVar9);
          piVar8[3] = 0;
          goto LAB_0c9dde70;
        }
        uVar3 = (uint)*(byte *)(piVar7 + 1);
        if (1 < uVar3) {
          func_0x0cbbadf0(0,0x2ce189f8,uVar3,piVar4,in_r3);
          FUN_0ca3dfe4(0x2ce244e0,0x1fc,0x2ce146ec);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar2 = uVar3 + iVar9 * 2;
        pcVar5 = *(code **)(iVar2 * 4 + 0x20127a18);
        if (pcVar5 == (code *)0x0) {
          func_0x0cbbadf0(0,0x2ce18a1a,iVar2,0,in_r3);
          FUN_0ca3dfe4(0x2ce244e0,0x20b,0x2ce146ec);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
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
LAB_0c9dde70:
    uVar3 = 0x400000;
    piVar8 = piVar8 + 4;
    if (iVar9 != 0) {
      return;
    }
    iVar9 = 1;
  } while( true );
}


