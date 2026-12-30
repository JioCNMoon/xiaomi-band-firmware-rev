// FUN_0c58b9d4 @ 0xc58b9d4  (thumb)

void FUN_0c58b9d4(undefined4 param_1,int param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  bool bVar10;
  
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  if ((int)((param_2 - iVar4) - (uint)(param_3 < uVar5)) < 0 ==
      (SBORROW4(param_2,iVar4) != SBORROW4(param_2 - iVar4,(uint)(param_3 < uVar5)))) {
LAB_0c58bc18:
    uVar5 = FUN_0c125c38(0x2cbd9580);
    uVar2 = 0x2cb417c4;
  }
  else {
    uVar6 = uVar5 - param_3;
    uVar5 = iVar4 - (uint)(uVar5 < param_3);
    if ((int)(uint)(uVar6 < 0xe10) <= (int)uVar5) {
      *(uint *)(unaff_r7 + 0x18) = param_3;
      *(int *)(unaff_r7 + 0x1c) = param_2;
      iVar4 = FUN_0c134990(unaff_r7 + 0x18);
      readjust_scroll(unaff_r7 + 0x20,10);
      if (*(char *)(unaff_r7 + 0x20) == '\x01') {
        iVar9 = *(int *)(iVar4 + 8);
        if (iVar9 == 0) {
          uVar2 = FUN_0c125c38(0x2cbdb914);
          FUN_0c12a8bc(unaff_r7 + 0x28,0x3f,uVar2,0xc);
          goto LAB_0c58ba90;
        }
        if (iVar9 < 0xc) {
          uVar2 = 0x2cbdb914;
        }
        else {
          bVar10 = iVar9 != 0xc;
          if (bVar10) {
            iVar9 = iVar9 + -0xc;
          }
          uVar2 = 0x2cbdb930;
          if (bVar10) {
            *(int *)(iVar4 + 8) = iVar9;
          }
        }
      }
      else {
        uVar2 = 0x2cbdb8fc;
      }
      uVar2 = FUN_0c125c38(uVar2);
      FUN_0c12a8bc(unaff_r7 + 0x28,0x3f,uVar2,*(undefined4 *)(iVar4 + 8));
      goto LAB_0c58ba90;
    }
    if ((int)uVar5 < (int)(uint)(uVar6 < 0x3c)) goto LAB_0c58bc18;
    uVar3 = (uVar6 + uVar5 + (uint)CARRY4(uVar6,uVar5)) % 0xf;
    uVar7 = uVar6 - uVar3;
    lVar1 = (ulonglong)uVar7 * 0xeeeeeeef;
    uVar5 = (uint)lVar1 >> 2 |
            ((uVar5 - (uVar6 < uVar3)) * -0x11111111 + uVar7 * -0x11111112 +
            (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000;
    uVar2 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar5);
  }
  FUN_0c12a8bc(unaff_r7 + 0x28,0x3f,uVar2,uVar5);
LAB_0c58ba90:
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x20),unaff_r7 + 0x28);
  FUN_0c98aad8(*(undefined4 *)(*unaff_r4 + 0x1c),0x4b0);
  FUN_0c58b010(*(undefined4 *)(*unaff_r4 + 0x1c),*unaff_r8,*unaff_r6);
  iVar4 = FUN_0c3ff4a4();
  if (iVar4 != 0) {
    func_0x0c4c7af8(*(undefined4 *)(*unaff_r4 + 0x18),0,0x2cbbd668,*(undefined1 *)(*unaff_r8 + 0x10)
                   );
  }
  iVar4 = func_0x0c4c86d8(*(undefined4 *)(*unaff_r4 + 0xc),0x2cdb9e14);
  if (iVar4 != 0) {
    FUN_0c130d20(6,0x2cbdb87c,0x2cbe14d8,0x2cd3bc5c);
    FUN_0c9891f0(*(undefined4 *)(*unaff_r4 + 0xc));
  }
  uVar8 = *(undefined4 *)(*unaff_r4 + 8);
  uVar2 = FUN_0c125c38(0x2cbdb774);
  iVar9 = *unaff_r4;
  uVar2 = FUN_0c5669ac(uVar8,uVar2,&UNK_0c64abcd,0);
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar9 + 0x24) = uVar2;
  func_0x0c4c8628(*(undefined4 *)(iVar4 + 0x24),0x144,0x50);
  uVar2 = FUN_0c988490(*(undefined4 *)(*unaff_r4 + 0x24));
  *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
  *(undefined2 *)(unaff_r7 + 0x68) = 0x2750;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x68),0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x24),2,0,0x154);
  return;
}


