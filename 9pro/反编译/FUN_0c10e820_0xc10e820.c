// FUN_0c10e820 @ 0xc10e820  (thumb)

int * FUN_0c10e820(int *param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  byte *pbVar7;
  
  if (param_1 != (int *)0x0) {
    piVar5 = (int *)0x0;
    FUN_0c10e5b0();
    pbVar7 = (byte *)0x200bbccf;
    for (bVar6 = 0; bVar6 < bRam200bbcd4; bVar6 = bVar6 + 1) {
      pbVar7 = pbVar7 + 1;
      iVar1 = *pbVar7 + 2;
      iVar3 = iVar1 * 0x10;
      if ((param_1 <= (int *)(uint)*(ushort *)(iVar1 * 0x10 + 0x200bbc38)) &&
         (piVar5 = (int *)((short)(ushort)*pbVar7 * 0x10 + 0x200bbc50),
         *(ushort *)(iVar3 + 0x200bbc3c) < *(ushort *)(iVar3 + 0x200bbc3a))) goto LAB_0c10e84e;
    }
    if (bVar6 != bRam200bbcd4) {
LAB_0c10e84e:
      if (((*piVar5 != 0) || (iVar3 = FUN_0c10e7cc(), iVar3 == 1)) &&
         (piVar4 = (int *)*piVar5, piVar4 != (int *)0x0)) {
        iVar3 = *piVar4;
        *piVar5 = iVar3;
        if (iVar3 == 0) {
          piVar5[1] = 0;
        }
        uVar2 = (short)piVar5[3] + 1;
        *(ushort *)(piVar5 + 3) = uVar2;
        if (*(ushort *)((int)piVar5 + 0xe) < uVar2) {
          *(ushort *)((int)piVar5 + 0xe) = uVar2;
        }
        app_flashlight_show_warning();
        *(undefined1 *)((int)piVar4 + 5) = 1;
        *piVar4 = 0;
        *(undefined1 *)((int)piVar4 + 6) = 0;
        return piVar4 + 2;
      }
    }
    app_flashlight_show_warning();
    param_1 = (int *)0x0;
  }
  return param_1;
}


