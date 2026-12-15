// FUN_0c60a95c @ 0xc60a95c  (thumb)

void FUN_0c60a95c(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 auStack_4a8 [2];
  undefined2 uStack_4a0;
  ushort uStack_498;
  int *piStack_494;
  undefined1 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  int aiStack_348 [201];
  
  func_0x0c596e18(aiStack_348,0,800);
  func_0x0c596e18(auStack_4a8,0,0x160);
  auStack_4a8[0] = 0x130011;
  uStack_48c = 0x14;
  uStack_4a0 = 1;
  uStack_490 = 1;
  uStack_498 = uRam20105518;
  uStack_488 = 0x1010101;
  if (uRam20105518 == 0) {
LAB_0c60aab2:
    piStack_494 = aiStack_348;
    FUN_0c8ee6ac(auStack_4a8,0);
    FUN_0ca4ef40(6,0,0x2cc48544,0x2cc49d08,0x2cdc61ac);
    return;
  }
  piVar2 = piRam20105510 + -0xb;
  if (piRam20105510 == (int *)0x20105510) {
LAB_0c60aada:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc60aade);
    (*pcVar1)();
  }
  iVar7 = 0;
  piVar6 = aiStack_348;
  do {
    iVar5 = iVar7;
    *piVar6 = piVar2[10];
    *(char *)((int)piVar6 + 0x13) = (char)piVar2[2];
    *(char *)(piVar6 + 2) = (char)piVar2[1];
    *(char *)((int)piVar6 + 9) = (char)*piVar2;
    iVar7 = piVar2[3];
    if (iVar7 == 0x100) {
      *(undefined1 *)(piVar6 + 4) = 2;
      *(undefined1 *)(piVar6 + 6) = 1;
      uVar8 = 2;
      *(char *)((int)piVar6 + 0x19) = (char)piVar2[5];
    }
    else if (iVar7 < 0x101) {
      if (iVar7 == 0) {
        *(undefined1 *)(piVar6 + 4) = 0;
        *(undefined1 *)(piVar6 + 6) = 1;
        *(char *)((int)piVar6 + 0x19) = (char)piVar2[5];
        uVar8 = 0;
      }
      else {
        if (iVar7 != 0x7f) goto LAB_0c60aa62;
        uVar8 = 1;
        *(undefined1 *)(piVar6 + 4) = 1;
        *(undefined1 *)(piVar6 + 6) = 1;
        *(char *)((int)piVar6 + 0x19) = (char)piVar2[5];
      }
    }
    else if (iVar7 == 0x200) {
      uVar8 = 3;
      *(undefined1 *)(piVar6 + 6) = 1;
      *(undefined1 *)(piVar6 + 4) = 3;
      *(char *)((int)piVar6 + 0x19) = (char)piVar2[5];
    }
    else {
LAB_0c60aa62:
      uVar8 = 5;
      *(undefined1 *)(piVar6 + 6) = 1;
      *(undefined1 *)(piVar6 + 4) = 5;
      iVar7 = piVar2[5];
      *(undefined1 *)((int)piVar6 + 0x11) = 1;
      *(char *)((int)piVar6 + 0x19) = (char)iVar7;
    }
    *(char *)((int)piVar6 + 0x12) = (char)piVar2[3];
    FUN_0ca4ef40(6,0,0x2cc48500,0x2cc49d08,0x2cdc61ac,piVar2[1],*piVar2,uVar8,piVar2[3],piVar2[10],
                 (char)piVar2[5]);
    iVar7 = iVar5 + 1;
    if (((int)(uint)uStack_498 <= iVar7) || (piVar6 = piVar6 + 10, iVar7 == 0x14))
    goto LAB_0c60aab2;
    piVar4 = (int *)*piRam20105510;
    if (piRam20105510 == (int *)0x20105510) goto LAB_0c60aada;
    iVar3 = 0;
    do {
      piVar2 = piVar4 + -0xb;
      piVar4 = (int *)*piVar4;
      if (piVar2 == (int *)0x201054e4) goto LAB_0c60aada;
      bVar9 = iVar3 != iVar5;
      iVar3 = iVar3 + 1;
    } while (bVar9);
  } while( true );
}


