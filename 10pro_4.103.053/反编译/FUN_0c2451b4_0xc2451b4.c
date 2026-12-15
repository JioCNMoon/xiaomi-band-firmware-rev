// FUN_0c2451b4 @ 0xc2451b4  (thumb)

ulonglong FUN_0c2451b4(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 param_6,int param_7)

{
  int *piVar1;
  ulonglong *puVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  if ((param_4 == -1) && ((ushort)(*(short *)(param_3 + 6) - 0x15U) < 9)) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4) == '\0') {
      if (param_7 << 0x1d < 0) {
        uVar10 = FUN_0c21a550();
        uVar8 = 0x26;
        iVar4 = 0x130;
      }
      else {
        uVar10 = FUN_0c23f2f4();
        uVar8 = 0x25;
        iVar4 = 0x128;
      }
      iVar3 = (int)(uVar10 >> 0x20);
      piVar9 = (int *)uVar10;
      if (iVar3 != 6) {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar4);
        uVar11 = FUN_0c23c92c(param_1,iVar3,*puVar5,puVar5[1],uVar8);
        iVar6 = (int)(uVar11 >> 0x20);
        piVar1 = (int *)uVar11;
        iVar4 = iVar6;
        if (iVar6 != 6) {
          uVar12 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x10);
          iVar4 = (int)((ulonglong)uVar12 >> 0x20);
          puVar2 = (ulonglong *)uVar12;
          if (puVar2 != (ulonglong *)0x0) {
            *puVar2 = uVar10;
            *(byte *)(puVar2 + 1) = (byte)param_7 & 3;
            *(undefined4 *)((int)puVar2 + 0xc) = 0;
            if (iVar6 == -1) {
              piVar1[8] = (int)puVar2;
            }
            return uVar11;
          }
          iVar7 = *(int *)(param_1 + 0x10);
          if (*(char *)(iVar7 + 0x88) == '\0') {
            *(undefined1 *)(iVar7 + 0x88) = 1;
            FUN_0c22c384(param_1,0x2cbf6e20);
            *(undefined1 *)(iVar7 + 0x88) = 0;
            iVar4 = extraout_r1_00;
            if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar7 + 0xdc))(param_1);
              iVar4 = extraout_r1_01;
            }
          }
          if ((0xfffffff4ffffffff < uVar11) &&
             (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar6);
            iVar4 = extraout_r1;
          }
        }
        if ((0xfffffff4ffffffff < uVar10) && (iVar6 = *piVar9, *piVar9 = iVar6 + -1, iVar6 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar9,iVar3);
        }
      }
    }
    else {
      FUN_0c22687c(param_1,0x2cbe23f8);
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
  }
  return 0;
}


