// FUN_0c58eddc @ 0xc58eddc  (thumb)

void FUN_0c58eddc(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char in_NG;
  char in_OV;
  bool bVar8;
  
  if (in_NG == in_OV) {
    if ((int)param_2 < (int)(uint)(unaff_r5 < 0xe10)) {
      uVar4 = ((unaff_r5 & 0xfffffff) + (unaff_r5 >> 0x1c | (param_2 & 0xffffff) << 4) +
               (param_2 >> 0x18) + ((int)param_2 >> 0x1f & 0xdU)) % 0xf +
              ((int)param_2 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(unaff_r5 - uVar4) * 0xeeeeeeef;
      uVar6 = (uint)lVar1;
      iVar2 = ((param_2 - ((int)uVar4 >> 0x1f)) - (uint)(unaff_r5 < uVar4)) * -0x11111111 +
              (unaff_r5 - uVar4) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar2 < 0) {
        bVar8 = 0xfffffffc < uVar6;
        uVar6 = uVar6 + 3;
        iVar2 = iVar2 + (uint)bVar8;
      }
      uVar4 = uVar6 >> 2 | iVar2 << 0x1e;
      uVar3 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar4);
      FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3,uVar4);
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x58) = param_4;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      iVar2 = FUN_0c134990(unaff_r7 + 0x58);
      readjust_scroll(unaff_r7 + 0x60,10);
      if (*(char *)(unaff_r7 + 0x60) == '\x01') {
        iVar7 = *(int *)(iVar2 + 8);
        if (iVar7 == 0) {
          uVar3 = FUN_0c125c38(0x2cbdb914);
          FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3,0xc);
          goto LAB_0c58ee2a;
        }
        if (iVar7 < 0xc) {
          uVar3 = 0x2cbdb914;
        }
        else {
          bVar8 = iVar7 != 0xc;
          if (bVar8) {
            iVar7 = iVar7 + -0xc;
          }
          uVar3 = 0x2cbdb930;
          if (bVar8) {
            *(int *)(iVar2 + 8) = iVar7;
          }
        }
        uVar3 = FUN_0c125c38(uVar3);
        uVar5 = 0x1f;
      }
      else {
        uVar3 = FUN_0c125c38(0x2cbdb8fc);
        uVar5 = 0x20;
      }
      FUN_0c12a8bc(unaff_r7 + 0x68,uVar5,uVar3,*(undefined4 *)(iVar2 + 8));
    }
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbd9580);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x1f,uVar3);
  }
LAB_0c58ee2a:
  func_0x0c4c9490();
  func_0x0c4c8bf8();
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 8) ||
     ((iVar2 = FUN_0c3fb858(), iVar2 != 9 && (iVar2 = FUN_0c3fb858(), iVar2 != 0x12)))) {
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8ef0();
  }
  if ((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x18) != 0)) {
    if ((unaff_r8 == 1) ||
       (*(char *)(*(int *)(unaff_r7 + 0x54) + 0x11) == *(char *)(*(int *)(unaff_r7 + 0x54) + 0x12)))
    {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(byte *)(*(int *)(unaff_r7 + 0x54) + 0x12) - 10);
    }
    else {
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668);
      func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x14),0x2cbbd668,
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + 0x11));
    }
  }
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c5fa494();
  }
  return;
}


