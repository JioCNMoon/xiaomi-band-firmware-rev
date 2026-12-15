// FUN_0c1ce8d4 @ 0xc1ce8d4  (thumb)

undefined4 * FUN_0c1ce8d4(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar7 = param_1[1];
  iVar8 = *param_1;
  if (iVar7 == param_1[2]) {
    iVar7 = iVar7 + (iVar7 >> 1) + 4;
    iVar8 = norflash_calib_magic_word_valid_3(iVar8,iVar7 * 0xc);
    if (iVar8 == 0) {
      FUN_0ca4688c(0x2cbc65f8);
      uVar9 = FUN_0ca48078(1);
      pbVar6 = (byte *)((ulonglong)uVar9 >> 0x20);
      iVar8 = (int)uVar9;
      iVar7 = FUN_0ca4eea8(0x2cd774f0,pbVar6,6);
      if (iVar7 == 0) {
FUN_0c26c648:
        iVar7 = func_0x0c5975d8(pbVar6);
        if (((iVar7 != 0) && (*pbVar6 - 0x30 < 10)) ||
           (iVar5 = FUN_0c210f7c(*(undefined4 *)(iVar8 + 0x10),pbVar6,iVar7), iVar5 == 0)) {
          uVar9 = FUN_0c2310e4(iVar8,pbVar6,iVar7);
          if (((int)((ulonglong)uVar9 >> 0x20) == 6) ||
             (iVar5 = FUN_0c213f98(*(undefined4 *)(iVar8 + 0x10),(int)uVar9), iVar5 == 0)) {
            return (undefined4 *)0x0;
          }
        }
        iVar7 = (*(code *)**(undefined4 **)(iVar8 + 0x10))(*(undefined4 **)(iVar8 + 0x10) + 4,0x70);
        if (iVar7 == 0) {
          iVar7 = *(int *)(iVar8 + 0x10);
          if (*(char *)(iVar7 + 0x88) == '\0') {
            *(undefined1 *)(iVar7 + 0x88) = 1;
            FUN_0c22c384(iVar8,0x2cbf6e20);
            *(undefined1 *)(iVar7 + 0x88) = 0;
            if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar7 + 0xdc))(iVar8);
            }
          }
          if (0xd3 < iVar5) {
            FUN_0c212368(*(undefined4 *)(iVar8 + 0x10),iVar5);
          }
          uRam00000050 = 0xc1ce16d;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc26c6f8);
          (*pcVar1)();
        }
        puVar3 = (undefined4 *)func_0x0c596e18(iVar7,0,0x70);
        puVar3[0x10] = 0;
        puVar3[0x11] = 3;
        puVar3[0x12] = 0;
        puVar3[0x13] = 3;
        puVar3[0x18] = 0;
        puVar3[0x19] = 3;
        puVar3[0x1a] = 0;
        puVar3[0x1b] = 3;
        *puVar3 = 1;
        puVar3[1] = iVar5;
        iVar7 = *(int *)(iVar8 + 0xe0);
        *(undefined4 **)(iVar7 + 4) = puVar3 + 2;
        puVar3[2] = iVar7;
        puVar3[3] = (int *)(iVar8 + 0xe0);
        *(undefined4 **)(iVar8 + 0xe0) = puVar3 + 2;
        puVar3[0x14] = 0xc1ce16d;
        return puVar3;
      }
      FUN_0ca4688c(0x2cbc6698);
      if (0 < iRam200fde90) {
        iVar7 = 0;
        iVar5 = 0;
        do {
          iVar2 = iRam200fde8c;
          iVar4 = func_0x0c597140(*(undefined4 *)(iRam200fde8c + iVar7),pbVar6);
          iVar5 = iVar5 + 1;
          if (iVar4 == 0) {
            FUN_0c1ce8d4(0x200fde80,*(undefined4 *)(iVar2 + iVar7),
                         *(undefined4 *)(iVar2 + iVar7 + 4),0);
            goto FUN_0c26c648;
          }
          iVar7 = iVar7 + 0xc;
        } while (iVar5 < iRam200fde90);
      }
      FUN_0c22af08(iVar8,0x2cbc66cc,pbVar6);
      return (undefined4 *)0x0;
    }
    param_1[2] = iVar7;
    *param_1 = iVar8;
    iVar7 = param_1[1];
  }
  param_1[1] = iVar7 + 1;
  puVar3 = (undefined4 *)FUN_0ca4e878(param_2);
  *(undefined4 **)(iVar8 + iVar7 * 0xc) = puVar3;
  iVar8 = iVar8 + iVar7 * 0xc;
  if (param_3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0ca4e878(param_3);
    param_3 = puVar3;
  }
  *(undefined4 **)(iVar8 + 4) = param_3;
  *(undefined4 *)(iVar8 + 8) = param_4;
  return puVar3;
}


