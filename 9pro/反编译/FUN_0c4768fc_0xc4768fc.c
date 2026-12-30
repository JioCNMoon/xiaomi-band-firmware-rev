// FUN_0c4768fc @ 0xc4768fc  (thumb)

void FUN_0c4768fc(int param_1,int param_2,int param_3,byte *param_4)

{
  param_2 = param_2 - param_3;
  if (*param_4 - 0x12 < 2) {
    FUN_0c0ff7f0(param_1,param_4,param_2 + 1U & ~((int)(param_2 + 1U) >> 0x1f));
    if (param_2 < 1) {
LAB_0c476942:
      *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + (char)param_2;
      return;
    }
  }
  else {
    if (*param_4 != 0) {
      FUN_0c1049e6(param_1,param_4);
    }
    if (param_2 < 1) goto LAB_0c476942;
    FUN_0c0ff6e0(param_1,*(undefined1 *)(param_1 + 0x34),param_2);
  }
  FUN_0c0ff7a4(param_1,param_2);
  return;
}


