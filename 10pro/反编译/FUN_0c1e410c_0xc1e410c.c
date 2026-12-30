// FUN_0c1e410c @ 0xc1e410c  (thumb)

ulonglong FUN_0c1e410c(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                      undefined4 param_6,uint param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  if (((param_4 == -1) && ((param_7 & 3) + 0x1f == (uint)*(ushort *)((int)param_3 + 6))) &&
     (param_3[8] != 0)) {
    iVar3 = (param_7 & 3) + 0x23;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar3 * 8);
    uVar7 = FUN_0c1e167c(param_1,iVar3,*puVar5,puVar5[1],iVar3);
    iVar3 = (int)(uVar7 >> 0x20);
    piVar1 = (int *)uVar7;
    if (iVar3 != 6) {
      uVar8 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                        (*(undefined4 **)(param_1 + 0x10) + 4,0x10);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      piVar2 = (int *)uVar8;
      if (piVar2 != (int *)0x0) {
        *param_3 = *param_3 + 1;
        *piVar2 = (int)param_3;
        piVar2[1] = -1;
        *(char *)(piVar2 + 2) = (char)((param_7 << 0x16) >> 0x18);
        piVar2[3] = 0;
        if (iVar3 == -1) {
          piVar1[8] = (int)piVar2;
        }
        return uVar7;
      }
      iVar6 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar6 + 0x88) == '\0') {
        *(undefined1 *)(iVar6 + 0x88) = 1;
        FUN_0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar6 + 0x88) = 0;
        uVar4 = extraout_r1;
        if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar6 + 0xdc))(param_1);
          uVar4 = extraout_r1_00;
        }
      }
      if ((0xfffffff4ffffffff < uVar7) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar3);
      }
    }
  }
  else {
    FUN_0c1cbe30(param_1);
  }
  return 0;
}


