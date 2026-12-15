// FUN_0c242ae4 @ 0xc242ae4  (thumb)

ulonglong FUN_0c242ae4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  ulonglong *puVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  if (param_7 << 0x1d < 0) {
    if (param_4 - 2U < 2) {
      uVar10 = FUN_0c22687c(param_1,0x2cbe2424);
    }
    else {
      uVar10 = FUN_0c21a550();
    }
    iVar5 = 0x130;
    uVar8 = 0x26;
  }
  else {
    uVar10 = FUN_0c23f2f4();
    iVar5 = 0x128;
    uVar8 = 0x25;
  }
  iVar2 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if (iVar2 != 6) {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar5);
    uVar11 = FUN_0c23c92c(param_1,iVar2,*puVar6,puVar6[1],uVar8);
    iVar7 = (int)(uVar11 >> 0x20);
    piVar3 = (int *)uVar11;
    iVar5 = iVar7;
    if (iVar7 != 6) {
      uVar12 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x10);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      puVar4 = (ulonglong *)uVar12;
      if (puVar4 != (ulonglong *)0x0) {
        *(undefined4 *)((int)puVar4 + 0xc) = 0;
        *puVar4 = uVar10;
        *(byte *)(puVar4 + 1) = (byte)param_7 & 3;
        if (iVar7 == -1) {
          piVar3[8] = (int)puVar4;
        }
        return uVar11;
      }
      iVar9 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar9 + 0x88) == '\0') {
        *(undefined1 *)(iVar9 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar9 + 0x88) = 0;
        iVar5 = extraout_r1_00;
        if (*(code **)(iVar9 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar9 + 0xdc))(param_1);
          iVar5 = extraout_r1_01;
        }
      }
      if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar3, *piVar3 = iVar9 + -1, iVar9 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar3,iVar7);
        iVar5 = extraout_r1;
      }
    }
    if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,iVar2);
    }
  }
  return 0;
}


