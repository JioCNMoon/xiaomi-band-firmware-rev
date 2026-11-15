/* font_utils_json_obj_create @ 0xc21d5ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int font_utils_json_obj_create(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r11;
  char cVar5;
  char in_OV;
  bool bVar6;
  undefined8 uVar7;
  
  func_0x0c1241d4(_DAT_0c21d604,0x4c8,0);
  uVar3 = 0;
  bVar6 = true;
  cVar5 = '\0';
  uVar7 = func_0x0c1241d4(_DAT_0c21d604,0x4c5);
  iVar1 = (int)uVar7;
  if (bVar6 || cVar5 != in_OV) {
    *(undefined4 *)(unaff_r5 + 0x20) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x24) = in_r3;
    if (((*(uint *)*unaff_r4 ^ *(uint *)unaff_r4[1]) & unaff_r11) == 0) {
      iVar1 = func_0x0c21d354();
      return iVar1;
    }
    return (int)((ulonglong)uVar7 >> 0x20) << 10;
  }
  iVar4 = *(int *)(iVar1 + 0x14);
  *(undefined4 *)(iVar4 + 200) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x110) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x264) = 0;
  *(undefined4 *)(iVar1 + 0x268) = 0xffffffff;
  iVar4 = func_0x0c10f5bc(0x400);
  *(int *)(iVar1 + 0x24) = iVar4;
  if (iVar4 == -1) {
    piVar2 = (int *)func_0x0c124610(0);
    return -*piVar2;
  }
  return 0;
}

