/* font_utils_json_get_emoji_config @ 0xc21d5b4 */

int font_utils_json_get_emoji_config
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  char cVar5;
  bool bVar6;
  char cVar7;
  undefined8 uVar8;
  
  iVar1 = func_0x0c10f6d4(param_1,param_2,*(undefined4 *)(unaff_r7 + 0x38));
  if ((iVar1 != 0) && (unaff_r6 != 2)) {
    cVar7 = SBORROW4(unaff_r6,1);
    if (unaff_r6 == 1) {
      piVar2 = (int *)func_0x0c124610();
      param_4 = *piVar2;
      cVar7 = SBORROW4(param_4,0x11);
      if (param_4 == 0x11) {
        param_4 = unaff_r5;
        iVar1 = func_0x0c10f6d4();
        cVar7 = '\0';
        if (iVar1 == 0) {
          return 0;
        }
        func_0x0c1241d4(uRam0c21d604,0x4ce,0);
      }
      func_0x0c1241d4(uRam0c21d604,0x4c8,0);
    }
    uVar3 = 0;
    bVar6 = true;
    cVar5 = '\0';
    uVar8 = func_0x0c1241d4(uRam0c21d604,0x4c5);
    iVar1 = (int)uVar8;
    if (!bVar6 && cVar5 == cVar7) {
      iVar4 = *(int *)(iVar1 + 0x14);
      *(undefined4 *)(iVar4 + 200) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x110) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x264) = 0;
      *(undefined4 *)(iVar1 + 0x268) = 0xffffffff;
      iVar4 = func_0x0c10f5bc(0x400);
      *(int *)(iVar1 + 0x24) = iVar4;
      if (iVar4 != -1) {
        return 0;
      }
      piVar2 = (int *)func_0x0c124610(0);
      return -*piVar2;
    }
    iVar1 = (int)((ulonglong)uVar8 >> 0x20) << 10;
    *(undefined4 *)(unaff_r5 + 0x20) = uVar3;
    *(int *)(unaff_r5 + 0x24) = param_4;
    if (((*(uint *)*unaff_r4 ^ *(uint *)unaff_r4[1]) & unaff_r11) == 0) {
      iVar1 = func_0x0c21d354();
      return iVar1;
    }
  }
  return iVar1;
}

